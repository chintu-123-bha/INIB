# Smart LED Control – INTERN INFOBYTE IoT Task 1

## Project overview
This project uses an ESP32 and Blynk IoT to control an LED remotely over Wi-Fi.

## Components
- ESP32 development board
- LED
- 220Ω or 330Ω resistor
- Breadboard and jumper wires
- USB data cable

## Wiring
- ESP32 GPIO 23 -> 220Ω/330Ω resistor -> LED long leg (anode, +)
- LED short leg (cathode, -) -> ESP32 GND

## Blynk setup
- Template name: Smart LED Control
- Datastream: Virtual Pin V0
- Datastream type: Integer
- Minimum: 0
- Maximum: 1
- Dashboard switch: OFF sends 0; ON sends 1

## Arduino IDE setup
1. Install the Blynk library using Arduino IDE Library Manager.
2. Open `sketch.ino`.
3. Replace `YOUR_BLYNK_AUTH_TOKEN` with your device's current Blynk Auth Token.
4. Replace `YOUR_WIFI_NAME` and `YOUR_WIFI_PASSWORD` with your Wi-Fi credentials.
5. Select the correct ESP32 board and USB port.
6. Verify and upload the sketch.
7. Open Serial Monitor at 115200 baud and test the Blynk dashboard switch.

## Security
Do not commit your real Blynk Auth Token or Wi-Fi password to GitHub. Keep the placeholders in this public example and enter your private credentials only in your local Arduino IDE sketch.

## Demo
Add a link to your project demonstration video here after publishing it.
