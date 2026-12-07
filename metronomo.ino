
int buzzer=3;
int conta=0;
int lista[]={13,12,11,10};
void setup()
{
  pinMode(buzzer, OUTPUT);
  for (int i=0;i<4;i++){
    pinMode(lista[i],OUTPUT);
  }
  
 
  
}

void loop()
{
  delay(450);
  digitalWrite(buzzer,HIGH);
  digitalWrite(lista[conta],HIGH);
  delay(50);
  digitalWrite(buzzer,LOW);
  digitalWrite(lista[conta],LOW);
  conta++;
  if(conta==4){
    conta=0;
  }
}
