#define PINO_A 2        // chave A (pino 1 do 7432)
#define PINO_B 3        // chave B (pino 2 do 7432)
#define PINO_S 4        // saída S do 7432 (pino 3)

bool A, B, S;

void setup()
{
  pinMode(PINO_A, INPUT);     // o Arduino apenas lê:
  pinMode(PINO_B, INPUT);     // nenhum pino é OUTPUT
  pinMode(PINO_S, INPUT);
  Serial.begin(9600);         // inicia a comunicação com o computador
  Serial.println("A B | S");  // cabeçalho da tabela
}

void loop()
{
  A = digitalRead(PINO_A);
  B = digitalRead(PINO_B);
  S = digitalRead(PINO_S);    // lê a saída do CI
  Serial.print(A);
  Serial.print(" ");
  Serial.print(B);
  Serial.print(" | ");
  Serial.println(S);          // println pula para a próxima linha
  delay(1000);                // uma linha por segundo
}
