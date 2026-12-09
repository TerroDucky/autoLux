// Hardware
const int LDR = A2;   // Analog pin  2
const int PIR = 2;    // Digital pin 2

// variabels
int lightVal = 0; 
int baevegelseBool = 0;

void setup() { // Kørere en gang
  Serial.begin(9600); 
  pinMode(PIR,INPUT); 
}

void loop() { // Kørere i loop
  delay(100); // 100 ms

  lightVal = analogRead(LDR); // Læs data fra LDR og skriv det ned i lightVal
  //Serial.println(lightVal, DEC); // Print val (DEC = base10)
  baevegelseBool = digitalRead(PIR); // Læs PIR og skriv det i 

  //Serial.println(baevegelseBool); // Skrive bevægelsesbool til serial
}


/*

====   Devies  ====
- Lampe
Lampen der belyser gaden 

- Himmel sensor (LDR) Analog 0
Sensor der måler lystryke fra himlen

- Meneske sensor
En sensor der finder ud af om der er menesker


====   Notes   ====
- Lystryke baseret på lys fra himmel sensor

- Lys tændes kun hvis der er mørkt OG menesker

*/
