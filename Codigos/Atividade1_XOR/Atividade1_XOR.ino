#define CHAVE_A 2       // chave A da bancada no pino 2
#define CHAVE_B 3       // chave B da bancada no pino 3
#define LED     8       // led S da bancada no pino 8

bool A, B, S;

void setup()
{
  pinMode(CHAVE_A, INPUT);    // o Arduino lê a chave A
  pinMode(CHAVE_B, INPUT);    // o Arduino lê a chave B
  pinMode(LED, OUTPUT);       // o Arduino escreve no led
}

void loop()
{
  A = digitalRead(CHAVE_A);
  B = digitalRead(CHAVE_B);
  // XOR: o mesmo que S = (A && !B) || (!A && B);
  S = A != B;                 // S = A XOR B
  digitalWrite(LED, S);       // S = 1 acende o led, S = 0 apaga
}
