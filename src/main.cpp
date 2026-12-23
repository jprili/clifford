/**
 * Entry point of the interpreter.
 * Usage:
 *  clifford_repl <filename>
 */

#include <iostream>
#include <cstdlib>
#include <sysexits.h>

#include "clifford/clifford.hpp"

int main (int argc, char* argv[]) {
  Clifford clifford;

  if (argc > 2) {
    std::cout << "Usage: clifford_repl <filename>" << std::endl;
    return EX_USAGE;
  } else if (argc == 2) {
    clifford.runFile(argv[1]);
    if (clifford.getHadError()) {
      return EX_DATAERR;
    }
  } else {
    clifford.runRepl();
  }
  return EXIT_SUCCESS;
}
