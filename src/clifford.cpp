#include "clifford/clifford.hpp"

Clifford::Clifford() {}

void Clifford::runFile(std::string filename) {
  std::string text;
  std::ifstream inputFile(filename);
  if (!inputFile) {
    std::cerr << "Error opening \"" << filename << "\"." << std::endl;
    return;
  }
  while (std::getline(inputFile, text)) {
    std::cout << text << std::endl;
  }
  inputFile.close();
}

void Clifford::runRepl() {
  std::cout << "repl" << std::endl;
}
