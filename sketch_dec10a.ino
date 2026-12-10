#define crvenaLED 12
#define zutaLED 11
#define zelenaLED 10
#define tipkalo1 2
#define tipkalo2 3

bool stanjetizbor;
bool stanjetreset;
bool zadnjestanjetipkala;
byte rezimRada = 0;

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
  stanjetizbor=digitalRead(tipkalo1);
  stanjetreset=digitalRead(tipkalo2);

  if(stanjetreset==LOW){
    rezimRada=0;
  }
  if(stanjetizbor == LOW && zadnjestanjetipkala == HIGH){
    rezimRada = (rezimRada + 1) % 4;
    delay(50);
  
  }
  stanjetizbor = zadnjestanjetipkala;
  Serial.print("Rezim rada:"); Serial.println(rezimRada);

  switch (rezimRada) {
    case 0:
    digitalWrite(crvenaLED, LOW);
    digitalWrite(zutaLED, LOW);
    digitalWrite(zelenaLED, LOW);
    Serial.print("Rezim 0: ISKLJUCENO");
    break;
    case 1:
    digitalWrite(crvenaLED, LOW);
    digitalWrite(zutaLED, LOW);
    digitalWrite(zelenaLED, HIGH);
    Serial.print("Rezim 1: EKO RADA");
    break;
    case 2:
    digitalWrite(crvenaLED, LOW);
    digitalWrite(zutaLED, HIGH);
    digitalWrite(zelenaLED, LOW);
    Serial.print("Rezim 2: POJACANI RAD");
    break;
    case 3:
    digitalWrite(crvenaLED, HIGH);
    digitalWrite(zutaLED, LOW);
    digitalWrite(zelenaLED, LOW);
    Serial.print("Rezim 3: MAKSIMALNO OPTERECENJE");
    break;
    default:
    digitalWrite(crvenaLED, LOW);
    digitalWrite(zutaLED, LOW);
    digitalWrite(zelenaLED, LOW);
    Serial.print("GRESKA: Nepoznat rezim!");
    break;
  }
  
}