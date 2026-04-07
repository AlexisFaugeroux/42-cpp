#ifndef SCALAR_CONVERTER_HPP
#define SCALAR_CONVERTER_HPP

#include <string>

typedef struct s_cast {
  char c;
  int i;
  float f;
  double d;
  double raw;
} t_cast;

class ScalarConverter {
 private:
  ScalarConverter();
  ScalarConverter(ScalarConverter const& other);
  ~ScalarConverter();

  ScalarConverter& operator=(ScalarConverter const& other);

 public:
  static void convert(std::string scalar);
};

#endif
