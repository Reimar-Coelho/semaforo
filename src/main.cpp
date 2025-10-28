#include <Arduino.h>

// led verde: pin 10 | led amarelo: pin 11 | led vermelho: pin 12
const int ledVerde = 10;
const int ledAmarelo = 11;
const int ledVermelho = 12;
// botão: pin 9
const int botao = 9;

bool semaforoAtivo = true;

// Debounce
int ultimoEstadoBotao = HIGH; 
unsigned long ultimoTempoBounce = 0;
const unsigned long debounceDelay = 50;


void setup() {
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarelo, OUTPUT);
  pinMode(ledVermelho, OUTPUT);
  pinMode(botao, INPUT_PULLUP);
}

// Leitura do botão com debounce
bool checarBotaoToggle() {
  int leitura = digitalRead(botao);
  if (leitura != ultimoEstadoBotao) {
    // reinicia o timer de debounce se tiver mudança
    ultimoTempoBounce = millis();
  }

  if ((millis() - ultimoTempoBounce) > debounceDelay) {
    // Se o estado estabilizou e é diferente do estado guardado, considera como mudança
    static int estadoEstavelAnterior = HIGH;
    if (leitura != estadoEstavelAnterior) {
      estadoEstavelAnterior = leitura;
      // botão é ativo em low
      if (estadoEstavelAnterior == LOW) {
        // botão pressionado
        semaforoAtivo = !semaforoAtivo;
        return true;
      }
    }
  }

  ultimoEstadoBotao = leitura;
  return false;
}

void esperarComChecagem(unsigned long duracaoMs) {
  const unsigned long passo = 20;
  unsigned long inicio = millis();
  while (millis() - inicio < duracaoMs) {
    checarBotaoToggle();
    delay(passo);
    if (!semaforoAtivo) return;
  }
}

void apagarLeds() {
  digitalWrite(ledVermelho, LOW);
  digitalWrite(ledAmarelo, LOW);
  digitalWrite(ledVerde, LOW);
}

void loop() {
  // checa botao sempre no inicio do loop
  checarBotaoToggle();

  if (!semaforoAtivo) {
    apagarLeds();
    delay(50);
    return;
  }

  digitalWrite(ledVermelho, HIGH);
  esperarComChecagem(6000);
  digitalWrite(ledVermelho, LOW);
  digitalWrite(ledAmarelo, HIGH);
  esperarComChecagem(2000);
  digitalWrite(ledAmarelo, LOW);
  digitalWrite(ledVerde, HIGH);
  esperarComChecagem(4000);
  digitalWrite(ledVerde, LOW);
}
