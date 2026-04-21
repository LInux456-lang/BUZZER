// Pin del buzzer
#define BUZZER 8

// Notas musicales (frecuencias en Hz)
#define NOTE_C4  262
#define NOTE_D4  294
#define NOTE_E4  330
#define NOTE_F4  349
#define NOTE_G4  392
#define NOTE_A4  440
#define NOTE_B4  494
#define NOTE_C5  523

// Melodía (puedes cambiarla )
int melody[] = {
  NOTE_C4, NOTE_E4, NOTE_G4, NOTE_C5,
  NOTE_B4, NOTE_A4, NOTE_G4,
  NOTE_E4, NOTE_F4, NOTE_G4, NOTE_C5
};

// Duraciones: 4 = negra, 8 = corchea, etc.
int noteDurations[] = {
  4, 4, 4, 2,
  4, 4, 2,
  4, 4, 4, 2
};

void setup() {
  pinMode(BUZZER, OUTPUT);
}

void loop() {
  int notes = sizeof(melody) / sizeof(melody[0]);

  for (int i = 0; i < notes; i++) {
    int duration = 1000 / noteDurations[i];
    
    tone(BUZZER, melody[i], duration);

    // Pausa entre notas
    int pauseBetweenNotes = duration * 1.30;
    delay(pauseBetweenNotes);

    noTone(BUZZER);
  }

  delay(500); // pequeña pausa antes de repetir 
}
