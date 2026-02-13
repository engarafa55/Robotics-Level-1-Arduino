int puz = 5;
int puz2 = 6;
int re = A1;
int re2 = A0;
int reading=0;
int sw = 13;
int sw2 = 12;
int reading2 = 0;
char reading3;

void setup() 
{pinMode(puz, OUTPUT);
  pinMode(puz2, OUTPUT);
  pinMode(re, INPUT);
  pinMode(re2, INPUT);
  pinMode(sw, INPUT); 
  pinMode(sw2, INPUT); 
  Serial.begin(9600);}
void loop(){  
  reading = analogRead(re);
  reading2 = analogRead(re2);
  if (Serial.available()) {
    reading3=Serial.read();
  }
  if(reading3=='f'){analogWrite(puz ,reading );analogWrite(puz2 ,0 );}
  else if(reading3=='s'){ analogWrite(puz2 ,reading2/4 );analogWrite(puz ,0 );}
  else if (digitalRead(sw) == 1) {analogWrite(puz ,reading/4 );analogWrite(puz2 ,0 );reading3=' ';}
  else if (digitalRead(sw2) == 1) {analogWrite(puz2,reading2/4);analogWrite(puz ,0 );reading3=' ';}
  else {analogWrite(puz ,0 );analogWrite(puz2 ,0 );reading=' ';}
}