# Elevator-control-system

## Overview
Control logic of an elevator developed using C/C++ and simulated in Wokwi as a final project of the microprocessors undergraduate course.

## Features
- Two elevator cars with 4 internal floor selection buttons
- 4 floors with buttons simulating external calls
  

## Hardware
- Microcontroller: Esp32-S3
- Inputs: 12 pushbuttons

## Software and Tools
- Programming language: C/C++
- Simulation: Wokwi

## Circuit Diagram
![Circuit diagram](circuit.png)

## Simulation
[Run the simulation on Wokwi](https://wokwi.com/projects/470167095407685633)

## Implementation
The elevator control system was implemented in C/C++ using a Finite State Machine (FSM) to manage operational states and transitions.

The firmware incorporates the following embedded programming techniques:

Finite State Machine (FSM): structured and predictable control of elevator behavior.

Button Debouncing: prevention of unintended input events caused by mechanical switch bouncing.

An introduction to memory optimization.

## Tests and Results
The control logic worked correctly to move correctly the cars but the external calls were moving both cars to the same floor, I didn't fix it at the instructor's request.

## Lessons Learned
A more complex logic implementation using a microcontroller and C/C++.

## Future Improvements
- Fix the external calls that move both cars at the same time to the same floor.
