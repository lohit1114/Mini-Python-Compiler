#include <stdio.h>
#include "vm.h"

extern FILE* yyin;
extern int yyparse();

int main(int argc, char* argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Usage: %s file.py\n", argv[0]);
        return 1;
    }

    yyin = fopen(argv[1], "r");
    if (!yyin) {
        perror("fopen");
        return 1;
    }

    yyparse();        // builds bytecode
    emit_halt();      // mark end of program
    run_vm();         // run ONCE

    fclose(yyin);
    return 0;
}

