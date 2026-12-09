// Hardware
const int LDR = A2;   // Analog pin  2
const int PIR = 2;    // Digital pin 2
const int lampe = 3;  // Digital pin 3

// Const variabels
int lightLowVal = 500; // Threshold for "low light"
int lampeDelay = 5000; // Delay in ms hvor lampen er tændt

// Non const variabels
int lightVal = 0; 
int baevegelseBool = 0;

void setup() { // Kørere en gang
  Serial.begin(9600); 
  pinMode(PIR,INPUT); 
  pinMode(lampe,OUTPUT);
}

void loop() { // Kørere i loop
  delay(100); // 100 ms

  lightVal = analogRead(LDR); // Læs data fra LDR og skriv det ned i lightVal
  baevegelseBool = digitalRead(PIR); // Læs PIR og skriv det i 

  if (baevegelseBool == 1 && lightVal < lightLowVal)
  {
    digitalWrite(lampe,HIGH); // Turn on LED
    delay(lampeDelay);
  }
  else 
  {
    digitalWrite(lampe,LOW); // Turn off LED
  }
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
