#include "lsh_loop.h"

#include <stdlib.h>

int main(int argc, char **argv) {
  // Load config files once built
  lsh_loop();
  // Perform any shutdown/cleanup
  return EXIT_SUCCESS;
}
