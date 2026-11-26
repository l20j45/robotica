// Plan B - Sesión 8: El Nitro de verdad
// Botón en pin 8 (Nitro), LED verde en pin 5, LED rojo en pin 6.
// Si presionas el botón -> verde (Nitro). Si no -> rojo (sin gasolina).
// Es la misma regla SI / SINO de la ficha, con luz real.

const int PIN_BOTON = 8;
const int PIN_VERDE = 5;
const int PIN_ROJO  = 6;

void setup() {
  pinMode(PIN_BOTON, INPUT_PULLUP);
  pinMode(PIN_VERDE, OUTPUT);
  pinMode(PIN_ROJO,  OUTPUT);
}

void loop() {
  if (digitalRead(PIN_BOTON) == LOW) {
    digitalWrite(PIN_VERDE, HIGH);
    digitalWrite(PIN_ROJO,  LOW);
  } else {
    digitalWrite(PIN_VERDE, LOW);
    digitalWrite(PIN_ROJO,  HIGH);
  }
}
