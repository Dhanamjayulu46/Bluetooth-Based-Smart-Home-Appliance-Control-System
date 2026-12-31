# Bluetooth Based Smart Home Appliance Control System using Android Smartphone
## 1. Project Description

The Bluetooth-Based Smart Home Appliance Control System Using Android Smartphone is designed to control home appliances through wireless Bluetooth communication.

This project uses the LPC2129 microcontroller to receive commands from an Android smartphone through a Bluetooth module using UART serial communication.

The system uses the Serial Bluetooth Terminal application to send commands for controlling the appliances.

The project supports two operating modes:

- **Bluetooth Mode:** The user can control the appliances by sending commands through the Serial Bluetooth Terminal application.
- **Manual Mode:** The user can control the appliances using physical switches connected to the microcontroller.

An LCD is used to display the current operating mode. On-board LEDs are used to represent the ON/OFF status of the bulb and fan instead of relay-controlled appliances.

The operating mode can be changed using the mode selection switch (SW3).

This project demonstrates the practical implementation of Embedded C programming, UART communication, Bluetooth technology, and basic home automation.
## 2. Project Objectives

- To develop a Bluetooth-based smart home appliance control system using the LPC2129 microcontroller.
- To control home appliances wirelessly using an Android smartphone.
- To implement UART serial communication between the Bluetooth module and the microcontroller.
- To provide two operating modes: Bluetooth mode and Manual mode.
- To control bulb and fan operations using Bluetooth commands.
- To control appliances manually using physical switches.
- To display the current operating mode using an LCD.
- To understand the practical implementation of Embedded C programming.
## 3. Hardware Components Required

| S.No | Component Name | Purpose |
|---|---|---|
| 1 | LPC2129 Development Board | Main controller |
| 2 | HC-05 Bluetooth Module | Wireless serial communication |
| 3 | Android Smartphone | Sends control commands |
| 4 | Serial Bluetooth Terminal App | Sends commands through Bluetooth |
| 5 | On-board LCD Display | Displays operating mode |
| 6 | On-board Push Button Switches | Manual control and mode selection |
| 7 | On-board LEDs | Indicate bulb and fan status |
| 8 | Power Supply | Powers the development board |
| 9 | Connecting Wires | Hardware connections |

### Development Board

The LPC2129 development board includes an LCD display, push-button switches, and LEDs for testing and controlling the system
### LPC2129 Development Board

The project is implemented using an LPC2129 development board.

![LPC2129 Development Board](Images/lpc2129_board.jpg)
## 4. Software Requirements

The following software tools and applications are used in this project:

| S.No | Software / Application | Purpose |
|---|---|---|
| 1 | Embedded C | Programming the LPC2129 microcontroller |
| 2 | Keil µVision | Writing, compiling and debugging Embedded C programs |
| 3 | Proteus | Designing and simulating the circuit |
| 4 | Serial Bluetooth Terminal | Sending control commands from an Android smartphone |
## 5. Project Working Principle

The system uses the LPC2129 microcontroller to demonstrate a Bluetooth-based smart home appliance control system.

The project supports two operating modes:

### 1. Bluetooth Mode

- The HC-05 Bluetooth module connects the Android smartphone to the LPC2129.
- The Serial Bluetooth Terminal application sends commands wirelessly.
- UART communication is used to receive commands from the HC-05 module.
- The LPC2129 processes the received commands and controls the corresponding outputs.
- The bulb control is demonstrated in Proteus simulation.
- The fan operation is indicated using an on-board LED.

### Bluetooth Commands

| Command | Operation |
|---|---|
| a | Bulb ON |
| b | Bulb OFF |
| c | Fan ON |
| d | Fan OFF |

### 2. Manual Mode

- SW1 controls the bulb.
- SW2 controls the fan indicator LED.
- SW3 switches between Bluetooth mode and Manual mode.
- The LCD displays the currently selected operating mode.

The project demonstrates Bluetooth communication, UART interfacing, and manual control using the LPC2129 microcontroller.
## 6. System Block Diagram

The following diagram represents the overall architecture of the project.
## 8. How to Use

1. Power ON the LPC2129 development board.
2. Connect the HC-05 Bluetooth module to your Android smartphone.
3. Open the Serial Bluetooth Terminal application.
4. Pair and connect to the HC-05 module.

### Bluetooth Mode

Send the following commands through the Serial Bluetooth Terminal:

| Command | Function |
|---|---|
| a | Bulb ON |
| b | Bulb OFF |
| c | Fan ON |
| d | Fan OFF |

### Manual Mode

- Press SW3 to select Manual Mode.
- Use SW1 to control the bulb.
- Use SW2 to control the fan indicator LED.

The LCD displays the currently selected operating mode.
![System Block Diagram](Images/system_block_diagram.png)
## 7. Source Code

The project is developed using Embedded C for the LPC2129 microcontroller.

The source code files are available in the `Code` folder.
## 8. How to Use

1. Power ON the LPC2129 development board.
2. Connect the HC-05 Bluetooth module to your Android smartphone.
3. Open the Serial Bluetooth Terminal application.
4. Pair and connect to the HC-05 module.

### Bluetooth Mode

Send the following commands through the Serial Bluetooth Terminal:

| Command | Function |
|---|---|
| a | Bulb ON |
| b | Bulb OFF |
| c | Fan ON |
| d | Fan OFF |

### Manual Mode

- Press SW3 to select Manual Mode.
- Use SW1 to control the bulb.
- Use SW2 to control the fan indicator LED.

The LCD displays the currently selected operating mode.
## 9. Project Output and Results

The Bluetooth-Based Smart Home Appliance Control System was successfully implemented using the LPC2129 microcontroller.

The system demonstrates the following results:

- Successfully established Bluetooth communication using the HC-05 module.
- Received commands from an Android smartphone using the Serial Bluetooth Terminal application.
- Controlled bulb and fan operations using Bluetooth commands.
- Implemented manual control using on-board switches.
- Displayed the operating mode on the LCD.
- Successfully implemented switching between Bluetooth Mode and Manual Mode.

The project demonstrates wireless appliance control using Embedded C and UART communication.
## 10. Future Enhancements

- Control more home appliances using Bluetooth communication.
- Develop a dedicated Android application for appliance control.
- Add Wi-Fi connectivity for remote appliance control over the internet.
- Integrate sensors for automatic appliance operation.
- Implement voice-controlled home automation.
- Improve the system with real-time monitoring and feedback.
## 11. Conclusion

The Bluetooth-Based Smart Home Appliance Control System was successfully developed using the LPC2129 microcontroller and HC-05 Bluetooth module.

The project demonstrates wireless appliance control through an Android smartphone and manual operation using on-board switches.

UART communication was implemented to receive Bluetooth commands, while the LCD displays the current operating mode.

This project provided practical knowledge of Embedded C programming, microcontroller interfacing, UART communication, and Bluetooth-based home automation.
