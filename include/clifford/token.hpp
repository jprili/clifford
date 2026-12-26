#include <iostream>
#include <cstdlib>

enum TokenType {
  // 1 char
  L_PAREN,
  R_PAREN,
  L_SQBKT,
  R_SQBKT,
  L_CURLY,
  R_CURLY,
  SEMICOL,
  PIPE,

  // literals
  IDENTIFIER,
  STRING,
  BYTES,
  NUM_EXACT,
  NUM_INEXACT,

  // keywords
  FILE_END // EOF is reserved
};

class Token {
  public:
    TokenType type;
    std::string lexeme;
    std::string literal; // TODO: why is it Object in the book?
    std::size_t line;

    Token(TokenType, std::string, std::string, std::size_t);
};

std::ostream& operator<<(std::ostream& out, Token token);
