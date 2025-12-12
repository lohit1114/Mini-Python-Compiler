#ifndef VM_H
#define VM_H

#include <string>

/* ---- VM instruction set ---- */
enum OpCode {
    OP_PUSH,
    OP_LOAD,
    OP_STORE,
    OP_ADD,
    OP_SUB,
    OP_MUL,
    OP_DIV,
    OP_PRINT,
    OP_HALT
};

/* ---- One instruction ---- */
struct Instr {
    OpCode op;
    int value;          // for PUSH
    std::string name;   // for LOAD / STORE
};

/* ---- Code emission API ---- */
void emit_push(int v);
void emit_load(const char* name);
void emit_store(const char* name);
void emit_add();
void emit_sub();
void emit_mul();
void emit_div();
void emit_print();
void emit_halt();

/* ---- VM runner ---- */
void run_vm();

#endif

