#include "clifford/token.hpp"

Token::Token(
    TokenType type, 
    std::string lexeme, 
    std::string literal, 
    std::size_t line
) {
  this->type = type;
  this->lexeme = lexeme;
  this->literal = literal;
  this->line = line;
}

std::ostream& operator<<(std::ostream& out, Token token) {
  out << token.type << " " << token.lexeme << " " << token.literal;
  return out;
}
