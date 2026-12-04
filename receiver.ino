int clk = 2;
int sda = 3;
int cs = 4;
int led = 13;
bool p = false;
int w = 0;
bool cond;
int c;
int ch;

void setup() {
  // put your setup code here, to run once:
  pinMode(clk, INPUT_PULLUP);
  pinMode(sda, INPUT_PULLUP);
  pinMode(cs, INPUT_PULLUP);
  pinMode(led, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
   if (digitalRead(cs) == 0){
     p = true;
   }
  while(p){
    c = digitalRead(clk);
    ch = digitalRead(cs);
    if (c == 0 && cond == false){
      w = digitalRead(sda);
      digitalWrite(led, w);
      cond = true;
    }
    if (c == 1 && cond == true){
      cond = false;
    }
    if (ch == 1){
      digitalWrite(led, LOW);
      p = false;
    }
  }
}
