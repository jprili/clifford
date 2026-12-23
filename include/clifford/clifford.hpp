#include <iostream>
#include <string>
#include <fstream>
#include <sstream>

struct TokenLocation {
  std::size_t line;
  std::size_t columnStart;
  std::size_t columnEnd;
};

class Clifford {
  private: 
    // TODO: implement state/current definitions
    bool hadError = false;
    void run(std::string);
    void report(TokenLocation&, std::string, std::string);
  public:
    Clifford() {};
    bool getHadError();
    void runFile(std::string);
    void runRepl();
    void error(TokenLocation&, std::string);
};
