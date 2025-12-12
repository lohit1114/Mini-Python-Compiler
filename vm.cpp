#include "vm.h"
#include <vector>
#include <stack>
#include <unordered_map>
#include <iostream>

/* ---- Program storage ---- */
static std::vector<Instr> code;

/* ---- Emit bytecode ---- */
void emit_push(int v) {
    code.push_back({OP_PUSH, v, ""});
}

void emit_load(const char* n) {
    code.push_back({OP_LOAD, 0, n});
}

void emit_store(const char* n) {
    code.push_back({OP_STORE, 0, n});
}

void emit_add() {
    code.push_back({OP_ADD, 0, ""});
}

void emit_sub() {
    code.push_back({OP_SUB, 0, ""});
}

void emit_mul() {
    code.push_back({OP_MUL, 0, ""});
}

void emit_div() {
    code.push_back({OP_DIV, 0, ""});
}

void emit_print() {
    code.push_back({OP_PRINT, 0, ""});
}

void emit_halt() {
    code.push_back({OP_HALT, 0, ""});
}

/* ---- Execute program ---- */
void run_vm() {
    std::stack<int> st;
    std::unordered_map<std::string, int> vars;

    size_t ip = 0;
    while (ip < code.size()) {
        Instr i = code[ip++];

        switch (i.op) {

        case OP_PUSH:
            st.push(i.value);
            break;

        case OP_LOAD:
            st.push(vars[i.name]);
            break;

        case OP_STORE:
            vars[i.name] = st.top();
            st.pop();
            break;

        case OP_ADD: {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            st.push(a + b);
            break;
        }

        case OP_SUB: {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            st.push(a - b);
            break;
        }

        case OP_MUL: {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            st.push(a * b);
            break;
        }

        case OP_DIV: {
            int b = st.top(); st.pop();
            int a = st.top(); st.pop();
            st.push(a / b);
            break;
        }

        case OP_PRINT:
            std::cout << st.top() << std::endl;
            st.pop();
            break;

        case OP_HALT:
            return;
        }
    }
}

