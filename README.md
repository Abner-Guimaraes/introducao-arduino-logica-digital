<div align="center">

# Introdução ao Arduino na Lógica Digital
**Material de aula prática: do nível lógico das pastilhas ao microcontrolador programável**

[![Arduino UNO](https://img.shields.io/badge/Placa-Arduino%20UNO%20R3-00979D.svg?logo=arduino&logoColor=white)](https://docs.arduino.cc/hardware/uno-rev3/)
[![Arduino IDE 2](https://img.shields.io/badge/Arduino%20IDE-2.x-006468.svg)](https://www.arduino.cc/en/software)
[![LaTeX](https://img.shields.io/badge/Documentos-LaTeX-008080.svg?logo=latex&logoColor=white)](https://www.latex-project.org/)
[![Disciplina](https://img.shields.io/badge/UNIFAL--MG-Lab.%20de%20L%C3%B3gica%20Digital-blue.svg)]()

[Resumo](#resumo) • [Material](#material-da-aula) • [Atividades](#atividades) • [Estrutura](#estrutura-do-repositório) • [Como usar](#como-usar) • [Segurança](#cuidados-na-bancada) • [Desafio](#desafio-final) • [Autores](#autores)

</div>

---

## Resumo

Este repositório reúne o material da aula prática de introdução ao **Arduino UNO** na disciplina **Laboratório de Lógica Digital** do curso de Ciência da Computação da **Universidade Federal de Alfenas (UNIFAL-MG)**.

A ideia central é mostrar que o Arduino faz por *software* o que até agora era feito com pastilhas (CI de portas lógicas): ele lê níveis lógicos 0 e 1 das chaves da bancada, calcula uma expressão booleana e escreve o resultado em um *led* ou na entrada de outro CI. Ao longo das atividades o Arduino substitui uma porta que a bancada não tem, trabalha junto com as pastilhas, observa o circuito pelo Monitor Serial, mede tempo entre eventos e transforma a leitura de um sensor analógico em um nível lógico.

---

## Material da aula

| Arquivo | Conteúdo |
|---|---|
| [`Pratica_Arduino_RevisaoTeoria.pdf`](Pratica_Arduino_RevisaoTeoria.pdf) | Teoria (placa, Arduino IDE, estrutura de um *sketch*, ligação com a bancada) e as 5 atividades guiadas, com circuito, tabela verdade e código. |
| [`Pratica_Aviao_NTC.pdf`](Pratica_Aviao_NTC.pdf) | Desafio final: projeto de um sistema de alerta para o motor de um avião, sem código pronto. |
| [`Codigos/`](Codigos/) | Os códigos das 5 atividades, prontos para abrir na Arduino IDE. |

> **Leia primeiro a parte de teoria do PDF**, principalmente a seção *Ligação do Arduino com a bancada*, antes de ligar qualquer fio.

---

## Atividades

| # | Atividade | Expressão | O que se aprende | Pinos |
|---|---|---|---|---|
| 1 | [Porta *XOR*](Codigos/Atividade1_XOR/Atividade1_XOR.ino) | $S = A \oplus B$ | `pinMode`, `digitalRead`, `digitalWrite`; substituir três CI por uma linha de código | A→D2, B→D3, S←D8 |
| 2 | [Arduino e pastilha](Codigos/Atividade2_Arduino_e_Pastilha/Atividade2_Arduino_e_Pastilha.ino) | $S = (A \oplus B) \cdot C$ | Arduino gera $X$ e entrega ao CI 7408 | A→D2, B→D3, X←D8 |
| 3 | [Tabela verdade no Monitor Serial](Codigos/Atividade3_Monitor_Serial/Atividade3_Monitor_Serial.ino) | $S = A + B$ | `Serial.print`; o Arduino só observa o CI 7432 | A→D2, B→D3, S→D4 |
| 4 | [Contando mudanças](Codigos/Atividade4_Contando_Mudancas/Atividade4_Contando_Mudancas.ino) | $S = \overline{A}$ | `if`, contador e `millis()` na saída do CI 7404 | S→D4 |
| 5 | [Sensor de temperatura](Codigos/Atividade5_Sensor_Temperatura/Atividade5_Sensor_Temperatura.ino) | $Y = 1$ se $V \le$ LIMITE | `analogRead`, `INPUT_PULLUP`; sensor NTC virando nível lógico | NTC→A0, Y←D8 |

Na coluna **Pinos**, `→` indica um sinal que o Arduino **lê** (`INPUT`) e `←` um sinal que o Arduino **escreve** (`OUTPUT`).

---

## Estrutura do Repositório

```text
├── Codigos/
│   ├── Atividade1_XOR/                   # Porta XOR feita no Arduino
│   ├── Atividade2_Arduino_e_Pastilha/    # Arduino + CI 7408 (AND)
│   ├── Atividade3_Monitor_Serial/        # Tabela verdade do CI 7432 (OR)
│   ├── Atividade4_Contando_Mudancas/     # Contador de eventos no CI 7404 (NOT)
│   └── Atividade5_Sensor_Temperatura/    # Leitura do sensor NTC
├── Figuras/                              # Imagens usadas nos PDFs (placa, pinagem dos CI, avião)
├── Pratica_Arduino_RevisaoTeoria.pdf     # Teoria + atividades 1 a 5
├── Pratica_Arduino_RevisaoTeoria.tex     # Fonte LaTeX do documento acima
├── Pratica_Aviao_NTC.pdf                 # Desafio final
├── Pratica_Aviao_NTC.tex                 # Fonte LaTeX do desafio
└── README.md
```

Cada atividade fica em uma pasta com o mesmo nome do arquivo `.ino`, como a Arduino IDE exige.

---

## Como usar

### 1. Baixar o material

Clique em **Code → Download ZIP** no topo desta página e extraia o arquivo, ou use o Git:

```bash
git clone https://github.com/Abner-Guimaraes/introducao-arduino-logica-digital.git
```

### 2. Preparar a Arduino IDE

1. Instale a [Arduino IDE 2.x](https://www.arduino.cc/en/software) (já instalada nos computadores do laboratório).
2. Ligue o Arduino UNO ao computador pelo cabo USB.
3. No menu **Select Board** (barra superior), escolha **Arduino UNO** e a porta em que a placa aparece (`COMx` no Windows, `/dev/ttyACM0` ou `/dev/ttyUSB0` no Linux).

### 3. Rodar uma atividade

1. Monte o circuito da atividade na bancada, seguindo a figura do PDF, **com o GND do Arduino ligado ao GND da bancada**.
2. Na IDE, abra **File → Open** e escolha o `.ino` da atividade dentro de `Codigos/`.
3. Clique em **Verify** (✓) para compilar e depois em **Upload** (→) para enviar à placa.
4. Nas atividades 3, 4 e 5, abra o **Serial Monitor** (lupa no canto superior direito) com velocidade **9600 baud**.

> Na Atividade 5, ajuste o valor de `LIMITE` no código: observe `V` com o sensor parado e enquanto o segura entre os dedos e escolha um valor entre os dois.

---

## Cuidados na bancada

> [!WARNING]
> Estas regras evitam queimar o Arduino ou as pastilhas.

- **Sempre** ligue o GND do Arduino ao GND da bancada.
- **Nunca** ligue o 5V do Arduino no +5V da bancada: o Arduino é alimentado pelo USB.
- **Nunca** ligue +12V, −12V ou VADJ da bancada em um pino do Arduino.
- **Não use** os pinos D0 e D1: eles são usados pela comunicação USB.
- **Nunca** ligue uma chave da bancada e um pino `OUTPUT` do Arduino no mesmo ponto.

---

## Desafio final

Depois das 5 atividades, o arquivo [`Pratica_Aviao_NTC.pdf`](Pratica_Aviao_NTC.pdf) propõe um problema **sem código pronto**: um avião monitora o motor por três sensores (rotação $R$, pressão $P$ e temperatura $T$) e deve acender uma luz de advertência $W$. Os sensores $R$ e $P$ são chaves da bancada e $T$ é um sensor NTC real. O circuito pode ser feito no Arduino, nas pastilhas ou combinando os dois, e o Monitor Serial deve funcionar como o painel da cabine.

Reutilize o que foi visto nas atividades: leitura de chaves (Atividade 1), Arduino junto com CI (Atividade 2), Monitor Serial (Atividade 3), o fenômeno anotado na Atividade 4 e a leitura do NTC (Atividade 5).

---

## Compilando os PDFs (opcional)

Os PDFs já estão prontos no repositório. Para gerá-los a partir do LaTeX (MiKTeX ou TeX Live, com `tikz`, `circuitikz`, `listings` e `subfig`):

```bash
pdflatex Pratica_Arduino_RevisaoTeoria.tex
pdflatex Pratica_Arduino_RevisaoTeoria.tex   # segunda vez para as referências
pdflatex Pratica_Aviao_NTC.tex
```

---

## Autores

**Universidade Federal de Alfenas (UNIFAL-MG)**
Curso de Ciência da Computação, Laboratório de Lógica Digital

- **Professor:** Eliseu César Miguel
- **Monitor:** Abner Gomes Guimarães
