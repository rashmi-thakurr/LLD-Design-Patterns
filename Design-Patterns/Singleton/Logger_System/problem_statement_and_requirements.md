# Logger System (Singleton Pattern)

## Problem Statement

Design a Logger System using the Singleton Design Pattern to ensure that only one Logger instance exists throughout the application.

## Requirements

1. There should be only one instance of the Logger class throughout the application.
2. Different parts of the application should be able to access the same Logger instance.
3. The Logger should support three logging levels: INFO, WARNING, and ERROR.
4. The Logger should provide a `log()` method that accepts a message and its logging level.
5. The Logger should maintain a consistent log history shared across all callers.
6. The Singleton instance should be created lazily, only when it is first requested.

## Expected Functionality

- Retrieve the Logger instance using a static `getInstance()` method.
- Log messages with different severity levels.
- Access the same Logger instance from multiple parts of the application.
- Demonstrate that multiple references point to the same instance.
