#include "lsh_num_builtins.h"

#include <stdio.h>
#include <stdlib.h>

char *builtin_str[] = {"cd", "help", "exit"};
int (*builtin_func[])(char **) = {&lsh_cd, &lsh_help, &lsh_exit};

int lsh_num_builtins(void) { return sizeof(builtin_str) / sizeof(char *); }
