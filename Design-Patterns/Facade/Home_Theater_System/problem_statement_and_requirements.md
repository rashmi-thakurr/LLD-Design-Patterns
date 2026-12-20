# Home Theater System – Facade Pattern

## Context

A home theater consists of multiple independent devices, such as a DVD player, projector, sound system, and lights. Starting or stopping a movie requires coordinating several operations across these devices.

Design a system that simplifies this interaction while keeping each device's functionality independent.

## Requirements

1. Implement `DVDPlayer`, `Projector`, `SoundSystem`, and `Lights`.
2. Each subsystem should expose the operations specified in the problem statement.
3. Implement `HomeTheaterFacade`, which receives references or pointers to all subsystem objects.
4. Provide `watchMovie(movie)` and `endMovie()` methods.
5. Coordinate the appropriate startup and shutdown sequences.
6. The client should interact only with the facade.
7. Keep subsystem responsibilities independent and reusable.
