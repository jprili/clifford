#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

class Clifford {
  public:
    Clifford(); 
    void runFile(std::string);
    void runRepl();
};
