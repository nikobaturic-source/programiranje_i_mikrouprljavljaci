#define tipkalo1 2
#define tipkalo2 3
#define crvenaled 11
#define zelenaled 10
#define zutaled 9


bool stanjeT1;
bool stanjeT2;
bool ZadnjeStanjeT1 = HIGH;
byte rezimRada = 0;


void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);



pinMode(tipkalo1, INPUT_PULLUP);
pinMode(tipkalo2, INPUT_PULLUP);
pinMode(crvenaled , OUTPUT);
pinMode(zelenaled, OUTPUT);
pinMode(zutaled, OUTPUT);


digitalWrite(crvenaled, HIGH);
digitalWrite(zelenaled, LOW);
digitalWrite(zutaled, LOW);

}

void loop() {
  // put your main code here, to run repeatedly:
stanjeT1 = digitalRead(tipkalo1);
stanjeT2 = digitalRead(tipkalo2);

if (stanjeT2 == LOW) {
  rezimRada = 0;
}

if (stanjeT1 == LOW && ZadnjeStanjeT1 == HIGH); {
  (rezimRada = +1) % 4;
}
ZadnjeStanjeT1 = stanjeT1;

Serial.print("Rezim rada: "); Serial.println(rezimRada);

delay(150);

switch (rezimRada){
  case 0:
  digitalWrite(crvenaled, LOW);
digitalWrite(zelenaled, LOW);
digitalWrite(zutaled, LOW);
Serial.println ("Rezim 0: Iskljuceno");
break;
case 1:
  digitalWrite(crvenaled, HIGH);
digitalWrite(zelenaled, LOW);
digitalWrite(zutaled, LOW);
Serial.println ("Rezim 1: EKO RAD");
break;
case 2:
  digitalWrite(crvenaled, LOW);
digitalWrite(zelenaled, HIGH);
digitalWrite(zutaled, LOW);
Serial.println ("Rezim 2: POJACANI RAD");
break;
case 3:
  digitalWrite(crvenaled, LOW);
digitalWrite(zelenaled, LOW);
digitalWrite(zutaled, HIGH);
Serial.println ("Rezim 3: MAXSIMALNO OPTERECENNJE");
break;
default:
  digitalWrite(crvenaled, HIGH);
digitalWrite(zelenaled, HIGH);
digitalWrite(zutaled, HIGH);
Serial.println ("NEPOZNATI REZIMI");
break;
}

}
