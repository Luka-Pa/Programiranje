#define crvenaLED 10
#define zutaLED 11
#define zelenaLED 12
#define tipkalo1 2
#define tipkalo2 3

bool stanjeTipkala1;
bool stanjeTipkala2;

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
  Serial.print("-----Početak-----");
}
void loop () {
  stanjeTipkala1 = digitalRead(tipkalo1);
  stanjeTipkala2 = digitalRead(tipkalo2);
  
  Serial.print("Tipkalo 1: ");
  Serial.println(stanjeTipkala1);
  
  Serial.print("Tipkalo 2: ");
  Serial.print(stanjeTipkala2);
  
  if(stanjeTipkala1 == LOW && stanjeTipkala2 == LOW){
    digitalWrite(crvenaLED, LOW); 
  	digitalWrite(zutaLED, LOW); 
    digitalWrite(zelenaLED, HIGH);
  	Serial.println("STROJ RADI");}
  else if (stanjeTipkala1 == LOW || stanjeTipkala2 == LOW){
    digitalWrite(crvenaLED, LOW); 
  	digitalWrite(zutaLED, HIGH); 
    digitalWrite(zelenaLED, LOW); 
    Serial.println("UPOZORENJE");}
  else {
    digitalWrite(crvenaLED, HIGH); 
  	digitalWrite(zutaLED, LOW); 
    digitalWrite(zelenaLED, LOW); 
    Serial.println("ALARM");}
    
   delay(250);
}
  
  