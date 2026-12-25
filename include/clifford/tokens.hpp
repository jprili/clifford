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
    Token(TokenType, std::string, std::string, TokenLocation&) {}
}
