# Projeto Semáforo com Arduino

## Descrição do Projeto
Este projeto implementa um semáforo funcional utilizando Arduino, LEDs e um botão para controle. O sistema simula o comportamento de um semáforo real com temporização adequada para cada fase (vermelho, amarelo e verde).

---

## Montagem Física

### Foto da Montagem
![Montagem do Semáforo no Protoboard](assets/montagem.jpg)

> **Vídeo da Montagem:** [Assista aqui](https://youtube.com/shorts/RZ7ONrN4gWc?feature=share)

---

## Como foi Feita a Montagem

### Descrição das Conexões

A montagem foi realizada em uma protoboard seguindo as seguintes conexões:

1. **LED Vermelho:**
   - Anodo (perna maior) conectado ao pino digital 12 do Arduino através de um resistor de 220Ω
   - Catodo (perna menor) conectado ao GND (terra)

2. **LED Amarelo:**
   - Anodo conectado ao pino digital 11 do Arduino através de um resistor de 220Ω
   - Catodo conectado ao GND

3. **LED Verde:**
   - Anodo conectado ao pino digital 10 do Arduino através de um resistor de 220Ω
   - Catodo conectado ao GND

4. **Botão (Push Button):**
   - Um terminal conectado ao pino digital 9 do Arduino
   - Outro terminal conectado ao GND
   - Utiliza INPUT_PULLUP interno do Arduino (não necessita resistor externo)

### Esquema de Ligação
```
Arduino          Componente
Pin 12  ------>  [Resistor 220Ω] ----> LED Vermelho (+) ----> GND (-)
Pin 11  ------>  [Resistor 220Ω] ----> LED Amarelo (+)  ----> GND (-)
Pin 10  ------>  [Resistor 220Ω] ----> LED Verde (+)    ----> GND (-)
Pin 9   ------>  Botão ----> GND
```

---

## Especificações dos Componentes

| Componente | Quantidade | Especificação | Função |
|------------|------------|---------------|--------|
| Arduino Uno | 1 | Microcontrolador | Controle do sistema |
| LED Vermelho | 1 | 5mm, 2V, 20mA | Indica sinal vermelho (pare) |
| LED Amarelo | 1 | 5mm, 2V, 20mA | Indica sinal amarelo (atenção) |
| LED Verde | 1 | 5mm, 2V, 20mA | Indica sinal verde (siga) |
| Resistor | 3 | 330Ω, 1/4W | Limitação de corrente para os LEDs |
| Push Button | 1 | 6x6mm, 4 terminais | Liga/desliga o semáforo |
| Protoboard | 1 | 830 pontos | Base para montagem |
| Jumpers | ~10 | Macho-Macho | Conexões elétricas |
| Jumpers | 6 | Macho-Fêmea | Conexões elétricas |

---

## Código do Projeto

O código-fonte completo está disponível no arquivo [`src/main.cpp`](src/main.cpp).

### Funcionalidades Implementadas:
- Ciclo automático do semáforo
- Temporização correta de cada fase
- Botão de liga/desliga com debounce
- Controle de estado do sistema

### Temporização das Fases:
| Fase | LED | Tempo | Função |
|------|-----|-------|--------|
| 1 | 🔴 Vermelho | 6 segundos | Pare - veículos devem parar |
| 2 | 🟡 Amarelo | 2 segundos | Atenção - prepare-se para parar ou seguir |
| 3 | 🟢 Verde | 4 segundos | Siga - veículos podem passar |

**Tempo total do ciclo:** 12 segundos

---

## Demonstração do Funcionamento

Vídeo demonstrando o semáforo em funcionamento, com os LEDs acendendo e apagando de acordo com a temporização programada:

[![Vídeo de Funcionamento](https://img.shields.io/badge/▶️-Assistir_Vídeo-red?style=for-the-badge)](https://youtube.com/shorts/WymnLriages?feature=share)

### O que você verá no vídeo:
- LED vermelho acendendo por 6 segundos
- LED amarelo acendendo por 2 segundos
- LED verde acendendo por 4 segundos
- Ciclo se repetindo continuamente
- Funcionalidade do botão liga/desliga

---

## Como Usar

1. **Upload do Código:**
   - Abra o projeto no PlatformIO
   - Conecte o Arduino ao computador via USB
   - Faça o upload do código

2. **Operação:**
   - O semáforo inicia automaticamente
   - Pressione o botão para pausar/retomar o ciclo
   - Quando pausado, todos os LEDs apagam

---

## Tecnologias Utilizadas

- **Arduino IDE / PlatformIO**
- **Linguagem C++**
- **Arduino Framework**

---

### Tabela de Avaliação entre Pares

#### Avaliador: Yuri Boczar

|Critério|	Contempla (Pontos)|	Contempla Parcialmente (Pontos)	|Não Contempla (Pontos)	|Observações do Avaliador|
|-|-|-|-|-|
|Montagem física com cores corretas, boa disposição dos fios e uso adequado de resistores	|Até 3	|Até 1,5	|0 | 3 pontos, cores correspondem e usou os resistores certos |	
|Temporização adequada conforme tempos medidos com auxílio de algum instrumento externo	|Até 3	|Até 1,5	|0 | 3 pontos, tempo confere |	
|Código implementa corretamente as fases do semáforo e estrutura do código (variáveis representativas e comentários) |	Até 3|	Até 1,5 |	0 | 3 pontos, acende vermelho, amarelo e verde respectivamente |	
|Ir além: Implementou um componente de extra, fez com millis() ao invés do delay() e/ou usou ponteiros no código |	Até 1 |	Até 0,5 |	0 | 1 ponto, implementou millis e usou um botão para ligar e desligar |	
| Pontuação Total | | | | 10 pontos, tudo certinho |

#### Avaliador: Messias Fernandes

|Critério|	Contempla (Pontos)|	Contempla Parcialmente (Pontos)	|Não Contempla (Pontos)	|Observações do Avaliador|
|-|-|-|-|-|
|Montagem física com cores corretas, boa disposição dos fios e uso adequado de resistores	|Até 3	|Até 1,5	|0 | 3 pontos, cores de acordo com o semáforo da vida real, muito bom |	
|Temporização adequada conforme tempos medidos com auxílio de algum instrumento externo	|Até 3	|Até 1,5	|0 | 3 pontos, tempo de acordo com o requisitado |	
|Código implementa corretamente as fases do semáforo e estrutura do código (variáveis representativas e comentários) |	Até 3|	Até 1,5 |	0 | 3 pontos, muito bom ter usado funções para cada fase |	
|Ir além: Implementou um componente de extra, fez com millis() ao invés do delay() e/ou usou ponteiros no código |	Até 1 |	Até 0,5 |	0 | 1 ponto, usou millis e implementou o botão, muito dahora |	
| Pontuação Total | | | | 10 pontos |
