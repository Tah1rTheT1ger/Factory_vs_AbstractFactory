# Factory vs. Abstract Factory Design Patterns

This project provides a C++ implementation of an Online Assessment and Evaluation System (OAES) to compare the Factory Method and Abstract Factory design patterns. The system is designed to grade different types of questions for competitive exams like GATE and JEE.

## Introduction

The OAES is developed to automate the grading of different types of questions used in competitive exams. The system must handle four core question formats:

*   Multiple Choice Questions (MCQ)
*   Fill-in-the-Blank
*   Essay
*   True/False

Since each exam (e.g., GATE, JEE) may require its own unique evaluation logic, the evaluators must be specialized. For instance:

*   In GATE, an MCQ evaluator might provide detailed feedback such as “Correct – matches the official answer key".
*   In JEE, the same MCQ evaluator could return “Correct – full 4 marks awarded” or “Incorrect – negative marking applied".

The evaluators take a string response from the student as input and generate an exam-specific evaluation message as output. To ensure reusability and extensibility, evaluator classes for each exam are organized into separate libraries (e.g., GateEvaluators, JeeEvaluators). This allows easy integration of new exams or question formats in the future without disrupting existing implementations.

## Design Patterns

The project implements the OAES using two different design approaches:

1.  **Factory Method Pattern:** Used to encapsulate the logic of creating evaluators for each specific question type.
2.  **Abstract Factory Pattern:** Used to provide a family of related evaluators for a given exam.

The patterns are evaluated based on how well the OAES achieves the following:

*   **Flexibility and extensibility:** New exams or question formats can be added easily.
*   **Localization of changes:** Modifications to evaluation logic for one exam do not affect others.

## Project Structure

The project is organized into three main directories:

*   `BaseVersion`: Contains the initial implementation of the OAES using both the Factory and Abstract Factory patterns.
*   `AddingQuestionType`: Demonstrates how to add a new question type (Matrix-Matching) to both implementations.
*   `AddingExamType`: Demonstrates how to add a new exam type (IOQP) to both implementations.

Each of these directories contains two subdirectories, one for the Factory Method implementation and one for the Abstract Factory implementation.

## Building and Running the Code

To build and run the code, you will need a C++ compiler (like g++) and a terminal.

### Factory Method

To build and run the Factory Method implementation, navigate to the `Factory` directory within each scenario (e.g., `BaseVersion/BaseVersionFactory/Factory`) and run the following commands:

```bash
g++ -Iinclude -o MainFactory src/main/MainFactory.cpp src/factories/*.cpp src/lib/gate/*.cpp src/lib/jee/*.cpp
./MainFactory
```

### Abstract Factory

To build and run the Abstract Factory implementation, navigate to the `Abstract Factory` directory within each scenario (e.g., `BaseVersion/BaseVersionAbstractFactory/Abstract Factory`) and run the following commands:

```bash
g++ -Iinclude -o MainAbstractFactory src/main/MainAbstractFactory.cpp src/factories/*.cpp src/lib/gate/*.cpp src/lib/jee/*.cpp
./MainAbstractFactory
```

## Comparison of the Two Implementations

The project provides a detailed comparison of the two design patterns in terms of flexibility, localization of changes, and testing effort. The comparison is based on two common types of system evolution:

1.  **Adding a new exam type (new concrete factory):** Both patterns demonstrate strong flexibility when introducing a new exam type.
2.  **Adding a new question type (new product family):** The Abstract Factory pattern offers more adaptability and long-term stability. It promotes better separation of concerns, prevents unnecessary modifications to existing code, and aligns more closely with established design principles.

### Conclusion

For systems expected to grow with multiple and diverse question types, the Abstract Factory pattern offers better long-term flexibility, modularity, and isolation of changes. It minimizes ripple effects and reduces both build and testing overhead as the system scales. The Factory Method, on the other hand, is still practical in smaller, simpler systems where all question types share a common structure.
