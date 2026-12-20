
# Computer Startup System

## Problem Statement

Design a Computer Startup System using the Facade Design Pattern.

Starting and shutting down a computer involves coordinating multiple subsystems such as CPU, Memory, HardDrive, and PowerSupply.

Implement a `ComputerFacade` class that provides a simplified interface for starting and shutting down the computer without requiring the client to interact with individual subsystem classes.

## Requirements

### 1. CPU
- Implement a `freeze()` method.
- Implement a `jump(position)` method.
- Implement an `execute()` method.
- Implement a `shutdown()` method.

### 2. Memory
- Implement a `load(position, data)` method.

### 3. HardDrive
- Implement a `read(sector, size)` method that returns boot data.

### 4. PowerSupply
- Implement a `powerOn()` method.
- Implement a `powerOff()` method.

### 5. ComputerFacade
- Maintain references to CPU, Memory, HardDrive, and PowerSupply objects.
- Implement a `startComputer()` method that coordinates the startup sequence.
- Implement a `shutdownComputer()` method that coordinates the shutdown sequence.

### 6. Client
- The client should interact only with `ComputerFacade`.
- The client should be able to start and shut down the computer using the facade methods.
- The client should not directly interact with subsystem classes.

