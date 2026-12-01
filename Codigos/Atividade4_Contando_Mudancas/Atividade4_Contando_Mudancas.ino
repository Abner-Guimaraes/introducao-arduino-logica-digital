#define PINO_S 4        // saída S do 7404 (pino 2)

bool S, anterior;
int contador = 0;                   // quantas vezes S mudou
unsigned long agora, ultimo = 0;    // tempos em milissegundos

void setup()
{
  pinMode(PINO_S, INPUT);           // o Arduino observa a saída do CI
  Serial.begin(9600);
  anterior = digitalRead(PINO_S);   // guarda o valor inicial de S
}

void loop()
{
  S = digitalRead(PINO_S);
  if (S != anterior) {              // S mudou?
    agora = millis();               // tempo atual
    contador++;                     // soma 1 no contador
    Serial.print("Evento ");  Serial.print(contador);
    Serial.print(": S = ");   Serial.print(S);
    Serial.print(", ");       Serial.print(agora - ultimo);
    Serial.println(" ms desde o anterior");
    ultimo = agora;
    anterior = S;                   // guarda S para a próxima comparação
  }
}
