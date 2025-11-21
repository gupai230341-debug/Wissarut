#include <Arduino.h>
#include <SoftwareSerial.h>
#include <DFRobotDFPlayerMini.h>

// Define pins for traffic lights
#define RED_PIN 2
#define YELLOW_PIN 3
#define GREEN_PIN 4

// Define pins for DFPlayer Mini
#define DFPLAYER_TX 10
#define DFPLAYER_RX 11

// Create SoftwareSerial object for DFPlayer
SoftwareSerial mySoftwareSerial(DFPLAYER_RX, DFPLAYER_TX);
DFRobotDFPlayerMini myDFPlayer;

void setup() {
    pinMode(RED_PIN, OUTPUT);
    pinMode(YELLOW_PIN, OUTPUT);
    pinMode(GREEN_PIN, OUTPUT);
    
    // Initialize DFPlayer
    mySoftwareSerial.begin(9600);
    Serial.begin(9600);
    if (!myDFPlayer.begin(mySoftwareSerial)) {
        Serial.println("DFPlayer not found!");
    }
    // Start with volume at level 10
    myDFPlayer.volume(10);
}

void loop() {
    // Example traffic light sequence
    digitalWrite(RED_PIN, HIGH);
    playAudio(1);
    delay(5000);  // Red for 5 seconds

    digitalWrite(RED_PIN, LOW);
    digitalWrite(GREEN_PIN, HIGH);
    playAudio(2);
    delay(5000);  // Green for 5 seconds

    digitalWrite(GREEN_PIN, LOW);
    digitalWrite(YELLOW_PIN, HIGH);
    playAudio(3);
    delay(2000);  // Yellow for 2 seconds

    digitalWrite(YELLOW_PIN, LOW);
}

void playAudio(int track) {
    myDFPlayer.play(track); // Play the audio file
    delay(1000); // Small delay to avoid overlapping audio
}