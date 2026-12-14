Project: Smart Classroom Bell
Sl. No.	Component Name	Pin Name	Arduino UNO Pin	Connection
1	HC-05 Bluetooth	|VCC	|5V	Power
2	HC-05 Bluetooth	|GND	|GND	Ground
3	HC-05 Bluetooth	|TXD	|D10	Data
4	HC-05 Bluetooth	|RXD	|D11	Data (Voltage Divider)
5	Buzzer	Positive |(+)	|D8	Output
6	Buzzer	Negative |(-)	|GND	Ground


Working Principle
1. Connect the mobile phone to the HC-05 Bluetooth module.
2. Open a Bluetooth terminal application.
3. Send command 1 from the mobile.
4. Arduino receives the command.
5. The buzzer turns ON for 3 seconds.
6. The buzzer automatically turns OFF.

   button =bt-1
