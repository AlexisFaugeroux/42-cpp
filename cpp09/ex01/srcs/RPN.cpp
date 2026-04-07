#include "../includes/RPN.hpp"

#include <cctype>
#include <cerrno>
#include <cstdlib>
#include <iostream>
#include <sstream>

#include "../includes/colors.hpp"

RPN::RPN() {};

RPN::RPN(RPN const& other) { *this = other; };

RPN::~RPN() {};

RPN& RPN::operator=(RPN const& other) {
  if (this != &other) {
    _stack = other._stack;
  }

  return (*this);
};

int RPN::compute(std::string expr) {
  _stack = std::stack<int>();

  std::stringstream ss(expr);

  char del = ' ';
  std::string token;

  while (getline(ss, token, del)) {
    if (token.length() > 0 && std::isdigit(token[0])) {
      char* endPtr;
      errno = 0;
      long number = std::strtol(token.c_str(), &endPtr, 10);

      if (token.length() > 1 || endPtr == token.c_str() || *endPtr != '\0' ||
          errno != 0) {
        std::cerr << RED << "Error: invalid expression" << RESET << std::endl;
        throw InvalidExpressionException();
      }

      _stack.push(number);
    } else if (token.length() == 1 && (token[0] == '+' || token[0] == '-' ||
                                       token[0] == '*' || token[0] == '/')) {
      if (_stack.empty()) throw EmptyStackException();

      int number1 = _stack.top();
      _stack.pop();

      if (_stack.empty()) throw EmptyStackException();

      int number2 = _stack.top();
      _stack.pop();

      if (token[0] == '+')
        _stack.push(number2 + number1);
      else if (token[0] == '-')
        _stack.push(number2 - number1);
      else if (token[0] == '*')
        _stack.push(number2 * number1);
      else if (token[0] == '/') {
        if (number1 == 0) throw DivisionByZeroException();

        _stack.push(number2 / number1);
      }
    }
  }

  if (_stack.empty()) throw EmptyStackException();

  return (_stack.top());
};

RPN::InvalidExpressionException::~InvalidExpressionException() throw() {};

char const* RPN::InvalidExpressionException::what() const throw() {
  return ("invalid expression");
}

RPN::EmptyStackException::~EmptyStackException() throw() {};

char const* RPN::EmptyStackException::what() const throw() {
  return ("trying to operate on empty stack");
}

RPN::DivisionByZeroException::~DivisionByZeroException() throw() {};

char const* RPN::DivisionByZeroException::what() const throw() {
  return ("division by 0");
}
