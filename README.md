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
### Development Board Image

![LPC2129 Development Board](Images/lpc2129_board.jpg)
