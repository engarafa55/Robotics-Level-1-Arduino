
unsigned int var=65535; // = -1 = 0b1111111111111111 = 0xFFFF 
bool state=0;
void setup()
{
  pinMode(7,INPUT);
  pinMode(9,OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  Serial.println(var);
  if(!digitalRead(7))
    state=1;
  //var=(state)?(var>>16):-1;
  if(state==1)var=0;
  else var=65535;
  
  analogWrite(9,var);
  state=0;
}