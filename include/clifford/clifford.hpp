#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

class Clifford {
  private: 
    // TODO: implement state/current definitions
    bool hadError = false;
    void run(std::string);
    void report(std::size_t , std::string, std::string);
  public:
    Clifford() {};
    bool getHadError();
    void runFile(std::string);
    void runRepl();
    void error(std::size_t, std::string);
};
