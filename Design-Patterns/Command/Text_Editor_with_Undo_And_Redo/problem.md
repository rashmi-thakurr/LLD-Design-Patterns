# Smart Home Remote Control – Command Pattern

## Problem Statement

Design a Smart Home Remote Control system using the Command Design Pattern.

The remote control should operate multiple smart home devices, such as lights and fans. It should allow users to execute operations on these devices without directly interacting with their internal implementation.

## Functional Requirements

1. Create a common `Command` interface with the following methods:
   - `execute()`
   - `undo()`

2. Implement commands for the following operations:
   - Turn a light ON.
   - Turn a light OFF.
   - Turn a fan ON.
   - Turn a fan OFF.

3. Create a `RemoteControl` class that accepts commands and executes them.

4. The remote control should support undoing the last executed command.

5. The remote control should not directly interact with the internal implementation of individual devices.

6. The system should be extensible so that new devices and commands can be introduced without modifying the existing `RemoteControl` class.

## Expected Behavior

- The user can configure a remote control with a command.
- Pressing a button executes the configured command.
- Executed commands can be undone.
- Different commands can operate different devices through the same remote control interface.
