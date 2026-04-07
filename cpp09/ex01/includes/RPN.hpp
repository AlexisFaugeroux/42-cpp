#ifndef RPN_HPP
#define RPN_HPP

#include <stack>
#include <string>

class RPN {
 private:
  std::stack<int> _stack;

 public:
  RPN();
  RPN(RPN const& other);
  ~RPN();

  RPN& operator=(RPN const& other);

  int compute(std::string expr);

  class InvalidExpressionException : public std::exception {
   public:
    virtual ~InvalidExpressionException() throw();

    virtual char const* what() const throw();
  };

  class EmptyStackException : public std::exception {
   public:
    virtual ~EmptyStackException() throw();

    virtual char const* what() const throw();
  };

  class DivisionByZeroException : public std::exception {
   public:
    virtual ~DivisionByZeroException() throw();

    virtual char const* what() const throw();
  };
};

#endif
