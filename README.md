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

```mermaid
flowchart TB
    subgraph INPUT["INPUT SECTION"]
        direction LR
        A["📱 Android Smartphone"]
        B["📲 Serial Bluetooth Terminal"]
        C["🔵 HC-05 Bluetooth Module"]
        E["🎛️ Manual Switches<br/>SW1 | SW2 | SW3"]
        A --> B --> C
    end

    C -->|"UART Communication"| D

    subgraph CONTROL["CONTROL SECTION"]
        D["⚙️ LPC2129<br/>Microcontroller"]
    end

    E --> D

    subgraph OUTPUT["OUTPUT SECTION"]
        direction LR
        F["🖥️ LCD Display<br/>Mode Status"]
        G["💡 Bulb Control<br/>Proteus Simulation"]
        H["🌀 Fan Indicator<br/>On-board LED"]
    end

    D --> F
    D --> G
    D --> H

    style A fill:#FFE082,stroke:#FF8F00,stroke-width:2px,color:#222
    style B fill:#90CAF9,stroke:#1565C0,stroke-width:2px,color:#222
    style C fill:#A5D6A7,stroke:#2E7D32,stroke-width:2px,color:#222
    style D fill:#FFAB91,stroke:#D84315,stroke-width:4px,color:#222
    style E fill:#CE93D8,stroke:#7B1FA2,stroke-width:2px,color:#222
    style F fill:#80DEEA,stroke:#00838F,stroke-width:2px,color:#222
    style G fill:#F48FB1,stroke:#AD1457,stroke-width:2px,color:#222
    style H fill:#C5E1A5,stroke:#558B2F,stroke-width:2px,color:#222

    style INPUT fill:#E3F2FD,stroke:#1976D2,stroke-width:2px
    style CONTROL fill:#FFF3E0,stroke:#EF6C00,stroke-width:2px
    style OUTPUT fill:#E8F5E9,stroke:#388E3C,stroke-width:2px
```
