#define CHAVE_A 2       // chave A da bancada no pino 2
#define CHAVE_B 3       // chave B da bancada no pino 3
#define SAIDA_X 8       // X vai para o pino 1 do 7408

bool A, B, X;

void setup()
{
  pinMode(CHAVE_A, INPUT);    // o Arduino lê a chave A
  pinMode(CHAVE_B, INPUT);    // o Arduino lê a chave B
  pinMode(SAIDA_X, OUTPUT);   // o Arduino escreve na entrada do CI
}

void loop()
{
  A = digitalRead(CHAVE_A);
  B = digitalRead(CHAVE_B);
  X = A != B;                 // X = A XOR B
  digitalWrite(SAIDA_X, X);   // o 7408 calcula S = X.C
}
