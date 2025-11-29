void setup() {
  // Apartamos un PIN (13) para utilizarlo para enviar informacion a la tarjeta
  pinMode(13, OUTPUT);
}

void loop() {
  // Escribir a travez del PIN para la tarjeta (enviar informacion a travez del PIN)
  // Encender el led pasando corriente
  digitalWrite(13, HIGH);
  delay(100);

  // Apagar el led cortando corriente
  digitalWrite(13, LOW);
  delay(100);
}
