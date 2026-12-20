# Legacy Logging System Adapter

## Problem Statement

You are building an application that uses a standard logging interface. The application expects all logging implementations to follow a common `Logger` interface with a `log()` method.

However, an existing legacy logging library provides a different API:

- `writeInfo(message)`
- `writeWarning(message)`
- `writeError(message)`

The legacy implementation cannot be modified, but you need to integrate it into your application.

Implement the **Adapter Design Pattern** to allow the application to use the legacy logging system through the standard `Logger` interface.

## Requirements

1. Create a `Logger` interface with a `log(message, level)` method.
2. Create a `LegacyLogger` class that provides the existing logging functionality.
3. The `LegacyLogger` class must expose the following methods:
   - `writeInfo(message)`
   - `writeWarning(message)`
   - `writeError(message)`
4. Create a `LegacyLoggerAdapter` that implements the `Logger` interface.
5. The adapter should translate calls to `log()` into the corresponding legacy logging methods.
6. Support three logging levels:
   - `INFO`
   - `WARNING`
   - `ERROR`
7. Handle unsupported logging levels appropriately.
8. The client code must interact only with the `Logger` interface.
9. The existing `LegacyLogger` implementation must remain unchanged.

## Expected Behaviour

Example client calls:

```cpp
logger->log("Application started", "INFO");
logger->log("Low disk space", "WARNING");
logger->log("Database connection failed", "ERROR");
```

Expected output:

```text
LegacyLogger : [INFO] Application started
LegacyLogger : [WARNING] Low disk space
LegacyLogger : [ERROR] Database connection failed
```

## Classes to Implement

- `Logger`
- `LegacyLogger`
- `LegacyLoggerAdapter`
- Client code
