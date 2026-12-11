# 💡 5 LED Pattern Generator ESP32

An ESP32-based LED project that demonstrates GPIO output control, loops, arrays, timing, and push-button input.

![ESP32 5 LED pattern generator circuit on a breadboard](circuit-overview.jpg)

## Project Overview

The project uses an ESP32 to control five LEDs connected to separate GPIO pins. The LEDs can display five different patterns. A push button is used as the manual control: each press switches to the next pattern, and after the fifth pattern it returns to the first.

## Hardware Components

- ESP32 Development Board (ESP32-WROOM)
- 5 LEDs
- 5 × 1 kΩ current-limiting resistors
- 1 × 6-leg tactile push button
- Breadboard
- Jumper Wires
- USB Cable and computer for programming

## Pin Connections

### LEDs

| LED | ESP32 GPIO |
|---|---|
| Blue LED 1 | GPIO 23 |
| Yellow LED | GPIO 22 |
| Green LED | GPIO 21 |
| Blue LED 2 | GPIO 19 |
| Red LED | GPIO 18 |

For each LED:
- Connect the GPIO pin through its own 1 kΩ resistor to the LED's **long leg (anode, +)**.
- Connect the **short leg (cathode, −)** to GND.

### Push Button

| Button Terminal | ESP32 |
|---|---|
| One terminal | GPIO 15 |
| Opposite terminal | GND |

The sketch uses `INPUT_PULLUP`, so an external pull-up resistor is not required. Place the tactile button across the breadboard's centre gap and use terminals on opposite sides of the switch.

> **Note:** GPIO 15 is an ESP32 strapping pin. If the board has boot or upload problems, move the button signal wire to a suitable free GPIO (for example GPIO 25) and update `buttonPin` in the sketch to match.

![Wiring close-up showing the ESP32, LEDs, resistors and jumper wires](circuit-wiring.jpg)

## LED Patterns

The project includes five patterns. The sketch starts with Pattern 1, and each button press moves to the next one.

1. **All Blink** – all five LEDs turn on and off together.
2. **Running LED** – one LED moves from Blue 1 to Yellow, Green, Blue 2, and Red.
3. **Reverse Running** – the running LED moves in the opposite direction, from Red towards Blue 1.
4. **Alternate Blink** – Blue 1, Green, and Red alternate with Yellow and Blue 2.
5. **Bounce Effect** – one illuminated LED travels from Blue 1 to Red and then returns towards Blue 1.

The pattern step delay is set to 200 milliseconds in the sketch.

## Demo

<video src="demo.mp4" controls muted width="480"></video>

If the video does not play in your browser, [watch the demo here](demo.mp4).

## Software Requirements

- [Arduino IDE](https://www.arduino.cc/en/software)
- ESP32 Board Support Package
- USB drivers (if required by your ESP32 board)

The sketch uses standard Arduino functions such as `pinMode()`, `digitalWrite()`, `digitalRead()`, `millis()`, and `Serial`.

## Setup & Installation

Follow these steps to run the project on your ESP32 board.

### 1. Download the Repository

Clone the repository using Git:

```bash
git clone https://github.com/ahmedali6255/5_led_pattern_generator_esp32
.git
```

Alternatively:
- Open this GitHub repository.
- Click the **Code** button.
- Select **Download ZIP**.
- Extract the downloaded ZIP file.

### 2. Open in Arduino IDE

- Launch Arduino IDE.
- Open the `5_led_pattern_gen_esp32.ino` file.
- Arduino IDE may ask to move the sketch into a folder of the same name. Click **OK**.

### 3. Configure ESP32 Board Support

If you haven't installed ESP32 board support:

- Go to **File → Preferences**.
- Add the official ESP32 board package URL under Additional Boards Manager URLs:

```text
https://espressif.github.io/arduino-esp32/package_esp32_index.json
```

- Go to **Tools → Board → Boards Manager**.
- Search for `esp32`.
- Install **esp32 by Espressif Systems**.

### 4. Select Board

Navigate to:

**Tools → Board → esp32 → ESP32 Dev Module**

Select `ESP32 Dev Module` as your board.

### 5. Select Port

- Connect your ESP32 to your computer using a USB cable.
- Go to **Tools → Port**.
- Select the COM port associated with your ESP32.

### 6. Upload the Code

- Click the **Upload** button in Arduino IDE.
- Wait for the compilation and upload process to complete.
- If required, press and hold the BOOT button on your ESP32 during the connecting stage.

### 7. Run the Project

Once uploading is complete:

- The LEDs start with Pattern 1 (All Blink).
- Press the push button to switch to the next pattern.
- After Pattern 5, the next press returns to Pattern 1.
- Optional: open Serial Monitor at **115200 baud**. The sketch prints `LED Pattern Generator Started` at startup and `Current Pattern: <number>` on every button press (numbered 0 to 4).

## Concepts Learned

- ESP32 GPIO configuration
- Digital outputs and digital inputs
- Arrays and `for` loops
- Functions and switch/case logic
- Timing with `millis()`
- Push-button interfacing with `INPUT_PULLUP`
- Basic button debouncing
- Sequential LED patterns

## Project Structure

```text
5_led_pattern_gen_esp32/
├── 5_led_pattern_gen_esp32.ino
├── README.md
├── circuit-overview.jpg
├── circuit-wiring.jpg
└── demo.mp4
```

## Safety and Wiring Notes

- Use one current-limiting resistor for each LED.
- Check LED polarity before powering the circuit.
- Connect all component grounds to the ESP32 GND.
- Do not connect an LED directly to a GPIO without a resistor.
- Double-check the button's terminal orientation; six-leg tactile switches commonly have internally connected leg pairs.

## Project Status

**Completed** ✅

The LED Pattern Generator runs successfully on the physical ESP32 board.

## Author

**Ahmed Ali**

Electrical Engineering | NUST
