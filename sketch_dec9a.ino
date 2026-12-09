# define crvenaLED 12
# define zutaLED 11
# define zelenaLED 10
# define tipkaloizbor 2
# define tipkaloreset 3

bool stanjet1;
bool stanjet2;
byte rezimrada;
 
void setup () {
 Serial.begin(9600);
 digitalWrite(crvenaLED,OUTPUT);
 digitalWrite(zutaLED, OUTPUT);
 digitalWrite(zelenaLED, OUTPUT);
 digitalWrite(tipkaloizbor, INPUT_PULLUP);
 digitalWrite(tipkaloreset, INPUT_PULLUP);
  
 digitalWrite(crvenaLED,LOW);
 digitalWrite(zutaLED, LOW);
 digitalWrite(zelenaLED, LOW);
}
void loop (){
  stanjet1=digitalRead(tipkaloizbor);
  stanjet2=digitalRead(tipkaloreset);
  
  Serial.print("Tipkalo izbor:");
  Serial.print(stanjet1);
  
  Serial.print("Tipkalo reset:");
  Serial.print(stanjet2);
 
 
  if(stanjet1==LOW) {
    rezimrada = (rezimrada+1) %4;
    Serial.print("Režim:");
    Serial.print(rezimrada);
  }
  if(stanjet2==LOW) {
    rezimrada = 0;
  }
  
  switch (rezimrada) {
    case 0:
  	Serial.print("Režim 0:ISKLUČENO");
  	digitalWrite(crvenaLED,LOW);
 	digitalWrite(zutaLED, LOW);
 	digitalWrite(zelenaLED, LOW);
  break;
  	case 1:
  	Serial.print("Režim 1:EKO RADA");
  	digitalWrite(crvenaLED,LOW);
 	digitalWrite(zutaLED, LOW);
 	digitalWrite(zelenaLED, HIGH);
  break;
  	case 2:
  	Serial.print("Režim 2:POJAČANI RAD");
  	digitalWrite(crvenaLED,LOW);
 	digitalWrite(zutaLED, HIGH);
 	digitalWrite(zelenaLED, LOW);
  break;
  	case 3:
  	Serial.print("Režim 3:MAKSIMALNO OPTEREĆENJE");
  	digitalWrite(crvenaLED,HIGH);
 	digitalWrite(zutaLED, LOW);
 	digitalWrite(zelenaLED, LOW);
  break;
    default:
    Serial.print("Greska: NEPOZNAT REZIM");
  	digitalWrite(crvenaLED,LOW);
 	digitalWrite(zutaLED, LOW);
 	digitalWrite(zelenaLED, LOW);
    break;
 }

}
