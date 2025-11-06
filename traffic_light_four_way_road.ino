int r1=13;
int o1=12;
int g1=11;
int r2=10;
int o2=9;
int g2=8;
int r3=7;
int o3=6;
int g3=5;
int r4=4;
int o4=3;
int g4=2;


void setup() {
  // put your setup code here, to run HIGHce:

  pinMode(r1,OUTPUT);
  pinMode(r2,OUTPUT);
  pinMode(r3,OUTPUT);
  pinMode(r4,OUTPUT);
  pinMode(o1,OUTPUT);
  pinMode(o2,OUTPUT);
  pinMode(o3,OUTPUT);
  pinMode(o4,OUTPUT);
  pinMode(g1,OUTPUT);
  pinMode(g2,OUTPUT);
  pinMode(g3,OUTPUT);
  pinMode(g4,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
digitalWrite(r1,LOW);
digitalWrite(r2,LOW);
//digitalWrite(r3,LOW);
//digitalWrite(r4,LOW);
digitalWrite(o1,LOW);
//digitalWrite(o2,LOW);
digitalWrite(o3,LOW);
digitalWrite(o4,LOW);
//digitalWrite(g1,LOW);
digitalWrite(g2,LOW);
digitalWrite(g3,LOW);
digitalWrite(g4,LOW);

digitalWrite(g1,HIGH);
digitalWrite(o2,HIGH);
digitalWrite(r3,HIGH);
digitalWrite(r4,HIGH);

delay(3000);

//digitalWrite(r1,LOW);
digitalWrite(r2,LOW);
digitalWrite(r3,LOW);
//digitalWrite(r4,LOW);
digitalWrite(o1,LOW);
digitalWrite(o2,LOW);
//digitalWrite(o3,LOW);
digitalWrite(o4,LOW);
digitalWrite(g1,LOW);
//digitalWrite(g2,LOW);
digitalWrite(g3,LOW);
digitalWrite(g4,LOW);

digitalWrite(r1,HIGH);
digitalWrite(g2,HIGH);
digitalWrite(o3,HIGH);
digitalWrite(r4,HIGH);

delay(3000);

//digitalWrite(r1,LOW);
//digitalWrite(r2,LOW);
digitalWrite(r3,LOW);
digitalWrite(r4,LOW);
digitalWrite(o1,LOW);
digitalWrite(o2,LOW);
digitalWrite(o3,LOW);
//digitalWrite(o4,LOW);
digitalWrite(g1,LOW);
digitalWrite(g2,LOW);
//digitalWrite(g3,LOW);
digitalWrite(g4,LOW);

digitalWrite(r1,HIGH);
digitalWrite(r2,HIGH);
digitalWrite(g3,HIGH);
digitalWrite(o4,HIGH);

delay(3000);

digitalWrite(r1,LOW);
//digitalWrite(r2,LOW);
//digitalWrite(r3,LOW);
digitalWrite(r4,LOW);
//digitalWrite(o1,LOW);
digitalWrite(o2,LOW);
digitalWrite(o3,LOW);
digitalWrite(o4,LOW);
digitalWrite(g1,LOW);
digitalWrite(g2,LOW);
digitalWrite(g3,LOW);
//digitalWrite(g4,LOW);

digitalWrite(o1,HIGH);
digitalWrite(r2,HIGH);
digitalWrite(r3,HIGH);
digitalWrite(g4,HIGH);

delay(3000);

}
