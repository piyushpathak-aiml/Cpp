# CPP — Repository Architecture

## 1. Overview

**Repository:** CPP  
**Language:** C++  
**Learning Resource:** [Bro Code – C++ Full Course for free](https://www.youtube.com/watch?v=-TkoO8Z07hI)

This repository contains C++ programming exercises, concept implementations, and practical projects developed while learning C++.

The repository follows a structured, topic-based organization, making individual programs easy to locate, understand, and revisit.

---

## 2. Repository Structure

```text
CPP/
│
├── .gitignore
├── README.md
├── architecture.md
│
├── 01-Basics/
│   ├── 01-HelloWorld.cpp
│   ├── 02-VariablesAndDataTypes.cpp
│   ├── 03-Constants.cpp
│   ├── 04-Namespaces.cpp
│   └── 05-TypedefAndTypeAliases.cpp
│
├── 02-Operators-And-Input/
│   ├── 01-ArithmeticOperators.cpp
│   ├── 02-TypeConversion.cpp
│   ├── 03-UserInput.cpp
│   ├── 04-MathFunctions.cpp
│   └── 05-StringMethods.cpp
│
├── 03-Control-Flow/
│   ├── 01-IfStatements.cpp
│   ├── 02-SwitchStatements.cpp
│   ├── 03-TernaryOperator.cpp
│   ├── 04-LogicalOperators.cpp
│   ├── 05-WhileLoops.cpp
│   ├── 06-DoWhileLoops.cpp
│   ├── 07-ForLoops.cpp
│   ├── 08-BreakAndContinue.cpp
│   └── 09-NestedLoops.cpp
│
├── 04-Randomization-And-Games/
│   ├── 01-RandomNumberGenerator.cpp
│   └── 02-RandomEventGenerator.cpp
│
├── 05-Functions/
│   ├── 01-UserDefinedFunctions.cpp
│   ├── 02-ReturnValues.cpp
│   ├── 03-FunctionOverloading.cpp
│   ├── 04-VariableScope.cpp
│   ├── 05-PassingArraysToFunctions.cpp
│   ├── 06-PassByValueAndReference.cpp
│   ├── 07-ConstParameters.cpp
│   ├── 08-Recursion.cpp
│   └── 09-FunctionTemplates.cpp
│
├── 06-Arrays/
│   ├── 01-Arrays.cpp
│   ├── 02-SizeofOperator.cpp
│   ├── 03-ArrayIteration.cpp
│   ├── 04-ForEachLoop.cpp
│   ├── 05-ArraySearching.cpp
│   ├── 06-ArraySorting.cpp
│   ├── 07-FillFunction.cpp
│   ├── 08-FillingArraysWithInput.cpp
│   └── 09-MultidimensionalArrays.cpp
│
├── 07-Memory-And-Pointers/
│   ├── 01-MemoryAddresses.cpp
│   ├── 02-Pointers.cpp
│   ├── 03-NullPointers.cpp
│   └── 04-DynamicMemory.cpp
│
├── 08-Structures-And-Enums/
│   ├── 01-Structures.cpp
│   ├── 02-PassingStructuresToFunctions.cpp
│   └── 03-Enumerations.cpp
│
├── 09-Object-Oriented-Programming/
│   ├── 01-ClassesAndObjects.cpp
│   ├── 02-Constructors.cpp
│   ├── 03-ConstructorOverloading.cpp
│   ├── 04-GettersAndSetters.cpp
│   └── 05-Inheritance.cpp
│
├── 10-Additional-Practice/
│   └── README.md
│
└── Projects/
    │
    ├── 01-HypotenuseCalculator/
    │   └── main.cpp
    │
    ├── 02-ConsoleCalculator/
    │   └── main.cpp
    │
    ├── 03-TemperatureConverter/
    │   └── main.cpp
    │
    ├── 04-NumberGuessingGame/
    │   └── main.cpp
    │
    ├── 05-BankingProgram/
    │   └── main.cpp
    │
    ├── 06-RockPaperScissors/
    │   └── main.cpp
    │
    ├── 07-QuizGame/
    │   └── main.cpp
    │
    ├── 08-CreditCardValidator/
    │   └── main.cpp
    │
    └── 09-TicTacToe/
        └── main.cpp
```

---

## 3. Directory Guide

### 01-Basics

Fundamental C++ programming concepts, including program structure, variables, data types, constants, namespaces, and type aliases.

### 02-Operators-And-Input

Arithmetic operations, type conversion, user input, mathematical functions, and string manipulation.

### 03-Control-Flow

Conditional statements and program execution flow, including if-else, switch, ternary operators, logical operators, and different types of loops.

### 04-Randomization-And-Games

Random number generation and random event selection.

### 05-Functions

Function declaration, definition, return values, overloading, variable scope, parameter passing, recursion, and function templates.

### 06-Arrays

Array declaration, traversal, searching, sorting, filling, user input, and multidimensional arrays.

### 07-Memory-And-Pointers

Memory addresses, pointers, null pointers, and dynamic memory allocation.

### 08-Structures-And-Enums

User-defined structures, passing structures to functions, and enumerations.

### 09-Object-Oriented-Programming

Object-oriented programming fundamentals, including classes, objects, constructors, getters, setters, and inheritance.

### 10-Additional-Practice

A dedicated location for independent programming exercises and additional practice beyond the main course curriculum.

### Projects

Contains complete practical applications developed by combining multiple C++ concepts.

Each project has its own directory and an independent `main.cpp` entry point.

---

## 4. Projects Directory

The following practical projects are organized separately from individual concept demonstrations.

| No. | Project               | Description                                                        |
| --: | --------------------- | ------------------------------------------------------------------ |
|  01 | Hypotenuse Calculator | Calculates the hypotenuse of a right-angled triangle.              |
|  02 | Console Calculator    | Performs arithmetic calculations based on user input.              |
|  03 | Temperature Converter | Converts temperatures between Celsius and Fahrenheit.              |
|  04 | Number Guessing Game  | A number guessing game using random number generation.             |
|  05 | Banking Program       | A console-based banking application with basic account operations. |
|  06 | Rock Paper Scissors   | A computer-versus-player game.                                     |
|  07 | Quiz Game             | An interactive question-and-answer game with score tracking.       |
|  08 | Credit Card Validator | Validates a credit card number using a checksum algorithm.         |
|  09 | Tic Tac Toe           | A two-player console-based Tic Tac Toe game.                       |

---

## 5. Naming Convention

The repository uses a consistent naming convention to maintain readability and make programs easy to locate.

### Folder Naming

- Topic folders use numerical prefixes.
- Folder names use descriptive words.
- Multiple words are separated using hyphens.
- Topic names use PascalCase for individual words.

Examples:

```text
01-Basics/
02-Operators-And-Input/
03-Control-Flow/
09-Object-Oriented-Programming/
```

### Source File Naming

- Source files use `.cpp` extensions.
- Filenames use PascalCase.
- Multiple words are written together without spaces or underscores.
- Numerical prefixes maintain the learning sequence within each topic folder.

Examples:

```text
01-HelloWorld.cpp
02-VariablesAndDataTypes.cpp
03-Constants.cpp
04-FunctionOverloading.cpp
```

### Project Naming

- Each project has its own numbered directory.
- Project directory names use descriptive PascalCase words separated by hyphens.
- The primary source file inside each project is named `main.cpp`.

Example:

```text
Projects/
└── 01-HypotenuseCalculator/
    └── main.cpp
```

---

## 6. Locating and Running Programs

Programs are grouped according to their primary programming concept.

For example:

- Variables and constants can be found in `01-Basics/`.
- Conditional statements and loops can be found in `03-Control-Flow/`.
- Function-related implementations can be found in `05-Functions/`.
- Pointer and memory-related programs can be found in `07-Memory-And-Pointers/`.
- Complete applications can be found in `Projects/`.

Individual topic programs are designed to be compiled independently.

Example:

```bash
g++ 01-HelloWorld.cpp -o HelloWorld
```

Run on Windows:

```powershell
.\HelloWorld.exe
```

Run on Linux or macOS:

```bash
./HelloWorld
```

For independent projects, navigate into the respective project directory and compile its `main.cpp`.

---

## 7. Repository Documentation

| File              | Purpose                                                                             |
| ----------------- | ----------------------------------------------------------------------------------- |
| `.gitignore`      | Excludes compiled files, build artifacts, and unnecessary generated files.          |
| `README.md`       | Introduces the repository, learning objectives, topics, and projects.               |
| `architecture.md` | Documents the repository structure, directory organization, and naming conventions. |

---

**Repository:** [CPP](https://github.com/piyushpathak-aiml/CPP)  
**Language:** C++  
**Primary Learning Resource:** Bro Code – C++ Full Course
