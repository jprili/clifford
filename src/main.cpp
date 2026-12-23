/**
 * Entry point of the interpreter.
 * Usage:
 *  clifford <filename>
 */

#include <iostream>
#include <cstdlib>

const size_t EXIT_TOO_MANY_ARGS = 64;

int main (int argc, char *argv[]) {
  if (argc > 1) {
    std::cout << "Usage: clifford <filename>" << std::endl;
    return EXIT_TOO_MANY_ARGS;
  } else if (argc == 1) {
    // runFile(argv[0]);
  } else {
    // runRepl();
  }
  return EXIT_SUCCESS;
}
