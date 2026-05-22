
#include "pitches.h"

#define NOTE_G4 392
#define NOTE_GS4 415
#define NOTE_A4 440
#define NOTE_AS4 466
#define NOTE_B4 494
#define NOTE_C5 523
#define NOTE_CS5 554
#define NOTE_D5 587
#define NOTE_DS5 622
#define NOTE_E5 659
#define NOTE_F5 698
#define NOTE_FS5 740
#define NOTE_G5 784
#define NOTE_GS5 831
#define NOTE_A5 880
#define NOTE_AS5 932
#define NOTE_B5 988

// notes in the melody:
int melody[] = {
   NOTE_C4, NOTE_D4, NOTE_E4, NOTE_C4, 
  NOTE_C4, NOTE_D4, NOTE_E4, NOTE_C4, 
  NOTE_E4, NOTE_F4, NOTE_G4, 
  NOTE_E4, NOTE_F4, NOTE_G4, 
  NOTE_G4, NOTE_A4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_C4, 
  NOTE_G4, NOTE_A4, NOTE_G4, NOTE_F4, NOTE_E4, NOTE_C4, 
  NOTE_C4, NOTE_G4, NOTE_C4, 
  NOTE_C4, NOTE_G, NOTE_C4
};

// note durations: 4 = quarter note, 8 = eighth note, etc.:
int noteDurations[] = {
  4, 4, 4, 4, 
  4, 4, 4, 4, 
  4, 4, 2, 
  4, 4, 2, 
  8, 8, 8, 8, 4, 4, 
  8, 8, 8, 8, 4, 4, 
  4, 4, 2, 
  4, 4, 2
};

void setup() {
  // iterate over the notes of the melody:
  
}

void loop() {
  // no need to repeat the melody.
  for (int thisNote = 0;thisNote < sizeof(melody) / sizeof(melody[0]); thisNote++) {

    // to calculate the note duration, take one second divided by the note type.
    //e.g. quarter note = 1000 / 4, eighth note = 1000/8, etc.
    int noteDuration = 1000 / noteDurations[thisNote];
    tone(8, melody[thisNote], noteDuration);

    // to distinguish the notes, set a minimum time between them.
    // the note's duration + 30% seems to work well:
    int pauseBetweenNotes = noteDuration * 1.30;
    delay(pauseBetweenNotes);
    // stop the tone playing:
    noTone(8);
  }
  delay(200);
}
