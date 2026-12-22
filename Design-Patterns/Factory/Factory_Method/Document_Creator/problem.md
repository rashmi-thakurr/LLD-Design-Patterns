# Document Creator — Factory Method Pattern

## Problem Statement

Design a document creation system using the Factory Method Design Pattern.

The system should support creating different types of documents, including PDF, Word, and Excel documents.

The goal is to delegate document creation to specialized creator classes rather than letting the client instantiate concrete document objects directly.

## Functional Requirements

1. Create an abstract `Document` class that defines a `create()` method.
2. Implement three concrete document classes:
   - `PDFDocument`
   - `WordDocument`
   - `ExcelDocument`
3. Each concrete document should implement the `create()` method to display a message indicating that the respective document is being created.
4. Create an abstract `DocumentCreator` class that declares a factory method named `createDocument()`.
5. Implement the following concrete creator classes:
   - `PDFCreator`
   - `WordCreator`
   - `ExcelCreator`
6. Each concrete creator should override `createDocument()` and return an instance of its corresponding document type.
7. The client should interact with the abstract `DocumentCreator` and `Document` interfaces without depending directly on concrete implementations.
8. The client should be able to create different document types by selecting the appropriate creator.

## Expected Behaviour

The system should allow the client to:

- Create a PDF document using `PDFCreator`.
- Create a Word document using `WordCreator`.
- Create an Excel document using `ExcelCreator`.
- Invoke the `create()` method on the returned document.

## Constraints

- Follow the Factory Method Design Pattern.
- Avoid creating concrete document objects directly inside the client.
- Use runtime polymorphism to invoke the appropriate document creation behaviour.
- Ensure proper memory management and use virtual destructors where required.
