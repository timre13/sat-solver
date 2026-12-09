#pragma once

#include <memory>
#include <cassert>
#include "Token.h"

class SetVar final
{
private:
    std::shared_ptr<Token> m_value;
    bool m_isNegated;

public:
    SetVar(std::shared_ptr<Token> token, bool isNegated)
    {
        assert(token->getType() == TokenType::Variable);
        m_value = token;
        m_isNegated = isNegated;
    }

    inline std::string str() const
    {
        return (m_isNegated ? std::string{tokenTypeToStr(TokenType::Not)} : "") + m_value->str();
    }
    inline operator std::string() const { return str(); }
    inline std::ostream& operator <<(std::ostream& s) { s << str(); return s; }
};
