# Text Editor with Undo/Redo – Command Pattern

## Problem Statement

Design a basic Text Editor using the Command Design Pattern.

The text editor should support multiple editing operations, such as inserting, deleting, and replacing text. It should also maintain a history of executed operations to support undo and redo functionality.

## Functional Requirements

1. Create a common `Command` interface with the following methods:
   - `execute()`
   - `undo()`

2. Implement separate commands for the following operations:
   - **Insert Text:** Insert a given string at a specified position.
   - **Delete Text:** Delete a specified number of characters starting at a given position.
   - **Replace Text:** Replace a range of text with a new string.

3. Create a `TextEditor` class that maintains the current document content.

4. Each editing operation should be implemented as an independent command.

5. Maintain an undo history to keep track of previously executed commands.

6. Support undoing the most recently executed operation.

7. Support redoing previously undone operations.

8. When a new operation is executed after an undo, clear the redo history.

9. The command classes should handle the logic required to reverse their respective operations.

10. The system should be extensible so that new editing operations can be introduced without modifying the existing command execution mechanism.

## Expected Behavior

- Users can insert, delete, and replace text.
- Every operation updates the editor's document content.
- Users can undo previously executed operations.
- Users can redo operations that were undone.
- Multiple undo and redo operations should be supported.
- Executing a new operation after undoing should invalidate the redo history.
