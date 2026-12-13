#define crvenaLED 12
#define zutaLED 11
#define zelenaLED 10
#define tipkalo1 2
#define tipkalo2 3

bool stanjeTipkalo1;
bool stanjeTipkalo2;

unsigned int vrijeme1 = 150;
unsigned int vrijeme2 = 200;


void setup() {
  Serial.begin(9600);
  pinMode(crvenaLED, OUTPUT);
  pinMode(zutaLED, OUTPUT);
  pinMode(zelenaLED, OUTPUT);

  pinMode(tipkalo1, INPUT_PULLUP);
  pinMode(tipkalo2, INPUT_PULLUP);

  digitalWrite(crvenaLED, LOW);
  digitalWrite(zutaLED, LOW);
  digitalWrite(zelenaLED, LOW);
}
void loop(){
  stanjeTipkalo1 = digitalRead(tipkalo1);
  stanjeTipkalo2 = digitalRead(tipkalo2);

  if(stanjeTipkalo1 == LOW) {
     for (byte pin = 10; pin <= 12; pin++) {
      Serial.print("Smjer naprijed | Aktivni pin:");
      Serial.println(pin);

      digitalWrite(pin, HIGH);
      delay(vrijeme2);
      digitalWrite(pin, LOW);
     }
     for (byte pin = 12; pin >= 10; pin--) {
      Serial.print("Smjer natag | Aktivni pin:");
      Serial.println(pin);

      digitalWrite(pin, HIGH);
      delay(vrijeme2);
      digitalWrite(pin, LOW);

     }
  }
  if(stanjeTipkalo2 == LOW){
    for(byte i = 1; i <= 5; i++) {
      digitalWrite(crvenaLED, HIGH);
      digitalWrite(zutaLED, HIGH);
      Serial.print("Alarm impuls: ");
      Serial.print(i);
      Serial.println("/5");
      delay(vrijeme1);

      digitalWrite(crvenaLED, LOW);
      digitalWrite(zutaLED, LOW);
      delay(vrijeme1);
    }
  }
}
  

  
