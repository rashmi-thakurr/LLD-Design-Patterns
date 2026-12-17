# Database Connection Manager (Singleton Pattern)

## Problem Statement

Design a Database Connection Manager using the Singleton Design Pattern to ensure that a single connection manager instance is shared across the application.

## Requirements

1. Only one DatabaseConnectionManager instance should exist throughout the application.
2. Different modules should be able to access the same connection manager.
3. The database connection should be established lazily, only when required.
4. The manager should provide methods to connect to and disconnect from the database.
5. The manager should provide an `executeQuery()` method to execute database queries.
6. Repeated calls to `getInstance()` should return the same manager instance.
7. The implementation should be thread-safe to prevent multiple instances from being created during concurrent access.
8. The manager should prevent unnecessary reconnection if a connection is already established.

## Expected Functionality

- Retrieve the manager instance using a static `getInstance()` method.
- Establish a database connection.
- Disconnect from the database.
- Execute database queries through the manager.
- Ensure thread-safe Singleton initialization.
- Demonstrate that multiple references point to the same instance.
