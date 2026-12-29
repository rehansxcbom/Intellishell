#include "lsh_help.h"
#include "lsh_num_builtins.h"

#include <stdio.h>

int lsh_help(char **args) {
  int i;
  printf("Welcome to LSH\n");
  printf("Type program names and arguments, then hit enter.\n");
  printf("The following are builtin:\n");

  for (i = 0; i < lsh_num_builtins(); i++) {
    printf(" %s\n", builtin_str[i]);
  }

  return 1;
}
