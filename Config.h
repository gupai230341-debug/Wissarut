# Config.h

// Configuration settings for Traffic Light System

// Define the duration for each traffic light state (in seconds)
#define RED_LIGHT_DURATION 30
#define YELLOW_LIGHT_DURATION 5
#define GREEN_LIGHT_DURATION 30

// Define the pins for the traffic light LEDs
#define RED_LIGHT_PIN 2
#define YELLOW_LIGHT_PIN 3
#define GREEN_LIGHT_PIN 4

// Define the modes of operation
#define PEDESTRIAN_MODE true
#define NORMAL_MODE false

// Timing for pedestrian crossing
#define PEDESTRIAN_CROSSING_DURATION 20

// Other configuration settings
#define DEBUG_MODE true
#define LOGGING_ENABLED true

// Define intervals for refreshing the traffic light states
#define STATE_REFRESH_INTERVAL 1000 // in milliseconds

// Define the initialization settings
void setupTrafficLights() {
    pinMode(RED_LIGHT_PIN, OUTPUT);
    pinMode(YELLOW_LIGHT_PIN, OUTPUT);
    pinMode(GREEN_LIGHT_PIN, OUTPUT);

    // Initialize all lights to OFF
    digitalWrite(RED_LIGHT_PIN, LOW);
    digitalWrite(YELLOW_LIGHT_PIN, LOW);
    digitalWrite(GREEN_LIGHT_PIN, LOW);
}