# LED Control Using Raspberry Pi and gpiozero

This project demonstrates digital GPIO control on Raspberry Pi using the `gpiozero` Python library. A push button is used as input to turn an LED ON when pressed and OFF when released. The experiment helps beginners understand GPIO input and output operations.

---

## 🛠 Hardware Requirements
| Component | Quantity |
|---------|---------|
| Raspberry Pi (Any Model with GPIO) | 1 |
| LED (5mm) | 1 |
| 220Ω Resistor | 1 |
| Push Button | 1 |
| Breadboard & Jumper Wires | As required |

---

## 🔌 Circuit Connections

| Function | GPIO Pin | Physical Pin |
|---------|----------|--------------|
| LED (Anode) | GPIO17 | Pin 11 |
| Button | GPIO27 | Pin 13 |
| Ground | GND | Pin 6 / Pin 9 |

---

## 💻 Software Setup
Make sure `gpiozero` is installed:

```bash
sudo apt update
pip install gpiozero
