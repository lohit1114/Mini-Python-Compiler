🐍 Mini Python Compiler & VM

This project implements a minimal subset of Python using compiler techniques.
It demonstrates the full flow of how programming languages work internally—from source code to execution.

You will see:

Lexical analysis using Flex

Parsing using Bison

Bytecode generation

Execution through a C++ virtual machine

🚀 Supported Python Features

This compiler currently supports:

Integer variables

Assignment statements

Arithmetic expressions:

+, -, *, /

Parentheses for grouping

Printing results using:

print(expression)

🧠 Architecture

Compiler workflow:

source.py
   │
   ├─▶ Lexer (Flex)        → converts characters into tokens
   ├─▶ Parser (Bison)      → validates grammar and emits bytecode
   ├─▶ Code Generator      → emits VM instructions
   └─▶ Virtual Machine     → executes instructions

🧱 Project Structure
File	Description
lexer.l	Lexical analyzer rules
parser.y	Grammar, semantic rules, bytecode generation
vm.h	Instruction set + VM entry points
vm.cpp	Virtual machine implementation
main.cpp	Loads file and runs parsing + execution
Makefile	Build automation
💡 How It Works Internally
1️⃣ Lexical Analysis (Flex)

Flex converts raw text into tokens.

Example input:

print(a + 3)


Tokens generated:

PRINT LPAREN ID PLUS NUMBER RPAREN


The lexer identifies:

numbers

identifiers

operators

parentheses

keywords like print

and fills yylval for parser use.

2️⃣ Parsing and Semantics (Bison)

Bison validates correct syntax using a grammar:

program → statements
statements → statement*
statement → assignment | print_stmt
expr → expr + term | expr - term | term
term → term * factor | term / factor | factor
factor → NUMBER | ID | ( expr )


When it recognizes grammar patterns, it emits bytecode instructions, such as:

emit_push(10);
emit_load("x");
emit_add();
emit_print();


Thus, Bison acts as:

❌ NOT evaluator
✔ translator into VM instructions

3️⃣ Bytecode Representation

Example code:

a = 2
print(a + 3)


Results in bytecode sequence:

OP_PUSH 2
OP_STORE a
OP_LOAD a
OP_PUSH 3
OP_ADD
OP_PRINT
OP_HALT

4️⃣ Virtual Machine Execution

The VM uses:

A stack for expression evaluation

A map for variable storage

An instruction pointer for stepping through bytecode

Execution example:

Stack sequence for:

print(2 + 3)

PUSH 2  → stack: [2]
PUSH 3  → stack: [2,3]
ADD     → stack: [5]
PRINT   → prints 5
HALT

🧠 Instruction Set
Instruction	Meaning
OP_PUSH	Push literal value
OP_LOAD	Push variable value
OP_STORE	Pop and store to variable
OP_ADD	Pop two values, push sum
OP_SUB	Pop two values, push a − b
OP_MUL	Pop two values, push product
OP_DIV	Pop two values, push quotient
OP_PRINT	Print top of stack
OP_HALT	Stop execution
🛠️ Building the Project

Run:

make clean
make


This:

✔ Generates lexer
✔ Generates parser
✔ Compiles VM
✔ Produces executable mypython

▶️ Running Code

Create a file:

program.py:

a = 10
b = 5
print(a + b * 2)
print((a + 3) / 5)


Run:

./mypython program.py


Output:

20
3

✔ What You Learn From This Project

This project demonstrates:

✔ Tokenization
✔ Recursive-descent grammar building
✔ Code emission
✔ Virtual machine execution
✔ Stack evaluation model
✔ Symbol table resolution

This is exactly how interpreters like:

CPython (Python)

Lua

JavaScript engines

Smalltalk VMs

operate under-the-hood.

📌 Next upgrade ideas

You can extend this into:

✨ if / else
✨ while loops
✨ function definitions
✨ nested scopes
✨ arrays & dictionaries
✨ real Python indentation logic
✨ persistent bytecode format

👨‍💻 Author

This is built as an educational compiler for understanding how real languages translate and execute code.

Feel free to fork, modify, use, and extend!
