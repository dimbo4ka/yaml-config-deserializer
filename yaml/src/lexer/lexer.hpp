#pragma once

#include <string>
#include <cstdint>
#include <variant>

enum class TokenType {
    kColom, kDash, kIdentifier, kIntValue, kFloatValue, kStringValue
};

struct Token {
    TokenType type;
    std::variant<std::monostate, int64_t, double, std::string> value;
};

class Lexer {
public:
    Lexer(std::string);

    Token get_peek();
    Token next_token();

private:
    std::string text_;
    size_t cur_pos_;
};
