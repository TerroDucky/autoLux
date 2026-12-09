// Hardware
const int LDR = A2;   // Analog pin  2
const int PIR = 2;    // Digital pin 2
const int lampe = 3;  // Digital pin 3

// Const variabels
const int lightLowVal = 500; // Threshold for "low light"
const int lampeDelay = 5000; // Delay in ms hvor lampen er tændt
const int cycleDelay = 1000 // Delay in ms, ventetid for den genprøver hvis der ikke er et meneske

// Non const variabels
int lightVal = 0; 
int baevegelseBool = 0;

void setup() { // Kørere en gang
  Serial.begin(9600); 
  pinMode(PIR,INPUT); 
  pinMode(lampe,OUTPUT);
}

void loop() 
{ // Kørere i loop
  lightVal = analogRead(LDR); // Læs data fra LDR og skriv det ned i lightVal

  if (lightVal < lightLowVal) // er lys lavere end lightLowVal
  {
    baevegelseBool = digitalRead(PIR); // Læs PIR og skriv det i baevegelseBool

    if (baevegelseBool = 1) // er der et meneske
    {
      digitalWrite(lampe,HIGH); // Turn on LED
      delay(lampeDelay);
      digitalWrite(lampe,LOW); // Turn off LED
    }
    else
    {
      delay(cycleDelay);
    }
  }
  else 
  {
    delay(cycleDelay);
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
