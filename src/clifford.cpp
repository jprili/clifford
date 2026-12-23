#include "clifford/clifford.hpp"

Clifford::Clifford() {}

void Clifford::runFile(std::string filename) {
  std::ifstream inputFile(filename);
  if (!inputFile.is_open()) {
    std::cerr << "Error opening \"" << filename << "\"." << std::endl;
    return;
  }

  std::stringstream sstr;
  inputFile >> sstr.rdbuf();
  std::cout << sstr.str();
}

void Clifford::runRepl() {
  while (1) {
    std::cout << "> ";
    std::string line;
    std::getline(std::cin, line);
    if (line == "") break;
    std::cout << line << std::endl;
  }
}
