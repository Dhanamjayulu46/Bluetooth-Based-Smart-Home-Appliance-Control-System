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

The following block diagram represents the overall architecture of the project.

```mermaid
flowchart TD
    A[Android Smartphone] --> B[Serial Bluetooth Terminal]
    B --> C[HC-05 Bluetooth Module]
    C -->|UART Communication| D[LPC2129 Microcontroller]
    E[Manual Switches SW1, SW2, SW3] --> D
    D --> F[LCD Display]
    D --> G[Bulb Control - Proteus Simulation]
    D --> H[Fan Indicator - On-board LED]

    style A fill:#FFD700,stroke:#B8860B,color:#000
    style B fill:#87CEFA,stroke:#00008B,color:#000
    style C fill:#90EE90,stroke:#006400,color:#000
    style D fill:#FFA07A,stroke:#FF4500,color:#000
    style E fill:#DDA0DD,stroke:#800080,color:#000
    style F fill:#AFEEEE,stroke:#008B8B,color:#000
    style G fill:#FFB6C1,stroke:#C71585,color:#000
    style H fill:#98FB98,stroke:#228B22,color:#000
```
