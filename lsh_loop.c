#include "lsh_loop.h"
#include "lsh_execute.h"
#include "lsh_read_line.h"
#include "lsh_split_line.h"

#include <stdio.h>
#include <stdlib.h>

void lsh_loop(void) {
  char *line;
  char **args;
  int status;

  do {
    printf("-> ");
    line = lsh_read_line();
    args = lsh_split_line(line);
    status = lsh_execute(args);

    free(line);
    free(args);
  } while (status);
}
