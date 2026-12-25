#include "clifford/clifford.hpp"

void Clifford::runFile(std::string filename) {
  std::ifstream inputFile(filename);
  if (!inputFile.is_open()) {
    std::cerr 
      << "Error opening \"" 
      << filename 
      << "\"." 
      << std::endl;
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

bool Clifford::getHadError() {
  return this->hadError;
}

void Clifford::report(
    std::size_t loc, 
    std::string where, 
    std::string msg
) {
  std::cout 
    << "[line " 
    << loc 
    << "] Error (" 
    << where 
    << "): " 
    << msg
    << std::endl;
  // TODO: add highlight to error here
  this->hadError = true;
}

void Clifford::error(
    std::size_t loc, 
    std::string msg
) {
  this->report(loc, "", msg);
}
