/**
 * Entry point of the interpreter.
 * Usage:
 *  clifford <filename>
 */

#include <iostream>
#include <cstdlib>
#include <sysexits.h>

int main (int argc, char *argv[]) {
  if (argc > 1) {
    std::cout << "Usage: clifford <filename>" << std::endl;
    return EX_USAGE;
  } else if (argc == 1) {
    // runFile(argv[0]);
  } else {
    // runRepl();
  }
  return EXIT_SUCCESS;
}
