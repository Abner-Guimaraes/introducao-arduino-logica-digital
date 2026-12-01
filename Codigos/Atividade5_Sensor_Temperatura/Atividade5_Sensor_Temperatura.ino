#define SENSOR A0       // uma perna do NTC no A0 e a outra no GND
#define LED    8        // Y vai para um led da bancada
#define LIMITE 200      // valor de V que separa Y = 0 de Y = 1

int  V;                 // leitura do sensor: 0 a 1023
bool Y;                 // leitura transformada em 0 ou 1

void setup()
{
  pinMode(SENSOR, INPUT_PULLUP);  // liga o resistor interno do Arduino
  pinMode(LED, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  V = analogRead(SENSOR);     // lê o sensor (0 a 1023)
  Y = (V <= LIMITE);          // quente: V diminui e Y vira 1
  digitalWrite(LED, Y);       // mostra Y no led da bancada
  Serial.print("V = ");
  Serial.print(V);
  Serial.print("   Y = ");
  Serial.println(Y);
  delay(500);                 // uma leitura a cada meio segundo
}
