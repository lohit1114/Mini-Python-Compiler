Mini Python Compiler & Virtual Machine
======================================

This project implements a simplified Python compiler using Flex, Bison, and C++.
It demonstrates how a programming language gets translated from source code
into bytecode and executed on a virtual machine.

------------------------------------------------------------
Project Purpose
------------------------------------------------------------
This implementation is designed for learning compiler construction.

It helps understand:
- Lexical analysis
- Parsing using context-free grammars
- Bytecode emission
- Stack-based virtual machine execution

The architecture of this project resembles how real languages like Python or Lua work internally.

------------------------------------------------------------
Supported Features
------------------------------------------------------------
This compiler supports:

1. Integer variables
2. Assignment statements
       x = 10
3. Arithmetic operations
       +  -  *  /
4. Parenthesized expressions
       (x + y) * 4
5. Print statements
       print(x)

Examples of valid programs:
---------------------------
a = 10
b = 20
print(a + b * 2)

------------------------------------------------------------
Compiler Architecture
------------------------------------------------------------

Input Source File (.py)
    |
    |--- FLEX lexer: Converts characters into tokens
    |
    |--- BISON parser: Builds syntax tree & emits bytecode
    |
    |--- C++ bytecode emitter
    |
    |--- Virtual Machine executes instructions

------------------------------------------------------------
Instruction Set (Bytecode)
------------------------------------------------------------

Instruction        Meaning
------------------------------------------------------------
OP_PUSH            Push literal number on stack
OP_LOAD            Push variable value
OP_STORE           Store into variable
OP_ADD             Pop two values, push (a + b)
OP_SUB             Pop two values, push (a - b)
OP_MUL             Pop two values, push (a * b)
OP_DIV             Pop two values, push (a / b)
OP_PRINT           Prints top of stack
OP_HALT            Stops execution

------------------------------------------------------------
Execution Model Example
------------------------------------------------------------

Source:
    print(2 + 3)

Bytecode generated:
    OP_PUSH 2
    OP_PUSH 3
    OP_ADD
    OP_PRINT
    OP_HALT

Stack Behavior:
Initial Stack: []

Push 2         → [2]
Push 3         → [2, 3]
ADD            → [5]
PRINT prints 5
HALT

------------------------------------------------------------
Project File Structure
------------------------------------------------------------

File Name        Purpose
----------------------------------------------------------------
lexer.l          Token scanner implemented using Flex
parser.y         Grammar rules + semantic actions
vm.h             Instruction structure definitions and function prototypes
vm.cpp           Virtual machine bytecode storage and execution
main.cpp         Loads source file and starts parsing
Makefile         Automates build process

------------------------------------------------------------
Build Instructions
------------------------------------------------------------

Run the following commands:

make clean
make

This will generate an executable called:
    mypython

------------------------------------------------------------
Run Instructions
------------------------------------------------------------

Example input file: test.py

------------------------------------
a = 10
b = 5
print(a + b * 2)
------------------------------------

Run:
./mypython test.py

Expected Output:
20

------------------------------------------------------------
Concepts Learned
------------------------------------------------------------

From this project you will learn:

- How scanners tokenize input using patterns
- How parsers validate program structure
- How semantic actions generate bytecode
- How a stack machine evaluates expressions
- How variables are stored at runtime

------------------------------------------------------------
Future Extensions
------------------------------------------------------------

Some possible enhancements:

✓ If / Else statements
✓ While loops
✓ Functions
✓ Strings and characters
✓ Input from user
✓ Better error reporting
✓ Bytecode dumping to a file

------------------------------------------------------------
Author Notes
------------------------------------------------------------

This project is intended as an educational compiler implementation.
Feel free to extend, modify, and experiment to build your own language.
