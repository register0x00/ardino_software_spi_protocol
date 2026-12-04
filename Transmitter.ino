int clk = 7;
int sda = 8;
int cs = 9;

long data = 0;      
int k = 0;          
bool cond = false;  

void setup() {
  pinMode(clk, OUTPUT);
  pinMode(sda, OUTPUT);
  pinMode(cs, OUTPUT);
  Serial.begin(115200);
  Serial.println("For only numbers 0 and 1");
  digitalWrite(clk, HIGH);
  digitalWrite(sda, HIGH);
  digitalWrite(cs, HIGH);
}

void loop() {
  if (Serial.available() > 0) {
    data = Serial.parseInt();
    Serial.print("data = "); Serial.println(data);

    k = 0;
    long temp = data;
    if (temp == 0) k = 1;
    while (temp > 0) {
      k++;
      temp /= 10;
    }
    Serial.print("digits = "); Serial.println(k);

    digitalWrite(cs, LOW);
    cond = true;
  }

  if (cond == true) {
    for (int i = 0; i < k; i++) {
      long y = 1;
      for (int j = 0; j < k - 1 - i; j++) y *= 10;

      long dan = data / y;
      long mdan = dan % 10;
      Serial.print("digit "); Serial.print(i);
      Serial.print(" = "); Serial.println(mdan);
      delay(250);

      if (mdan == 0) {
        digitalWrite(clk, LOW);
        digitalWrite(sda, LOW);
        delay(250);
        digitalWrite(clk, HIGH);
      }
      if (mdan == 1) {
        digitalWrite(clk, LOW);
        digitalWrite(sda, HIGH);
        delay(250);
        digitalWrite(clk, HIGH);
        digitalWrite(sda, LOW);
      }
    }
    digitalWrite(cs, HIGH);
    cond = false;
  }
}
