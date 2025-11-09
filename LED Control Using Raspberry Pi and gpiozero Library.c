from gpiozero import LED, Button
from signal import pause

# --- Pin Setup ---
led = LED(17)        # LED connected to GPIO17
button = Button(27)  # Button connected to GPIO27

print("LED Control Started (Press the button)")

# --- Actions ---
def led_on():
    led.on()
    print("LED ON")

def led_off():
    led.off()
    print("LED OFF")

# Button Event Binding
button.when_pressed = led_on
button.when_released = led_off

pause()  # Keep program running
