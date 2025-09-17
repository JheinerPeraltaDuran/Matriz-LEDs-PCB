// Pines para las 5 columnas (GPIO): 15, 2, 4, 5, 18
const int columnas[] = {15, 2, 4, 5, 18};
const int N = sizeof(columnas) / sizeof(columnas[0]);

// Cambia a false si tus LEDs se encienden con LOW (común ánodo).
const bool ACTIVE_HIGH = true;

void setColumn(int idx, bool on) {
  if (idx < 0 || idx >= N) return;
  digitalWrite(columnas[idx], (on ^ !ACTIVE_HIGH) ? HIGH : LOW);
}

void setup() {
  for (int i = 0; i < N; i++) {
    pinMode(columnas[i], OUTPUT);
    // Apaga todo al inicio
    setColumn(i, false);
  }
}

void loop() {
  for (int i = 0; i < N; i++) {
    setColumn(i, true);   // enciende la columna i (grupo de 5)
    delay(3000);          // 3 segundos
    setColumn(i, false);  // apaga antes de pasar a la siguiente
  }
}