#include "../includes/printers.hpp"

#include <cerrno>
#include <cfloat>
#include <climits>
#include <cstdlib>
#include <iomanip>
#include <iostream>

#include "../includes/ScalarConverter.hpp"
#include "../includes/colors.hpp"

void printInvalid() {
  std::cerr << RED << "Conversion impossible" << RESET << std::endl;
}

void printSpecial(std::string pseudo) {
  if (pseudo == "nan" || pseudo == "nanf") {
    printNan();
  } else {
    printInf(pseudo[0] == '-');
  }
};

void printImpossible() {
  std::cout << RED << "char: impossible" << RESET << std::endl;
  std::cout << RED << "int: impossible" << RESET << std::endl;
  std::cout << RED << "float: impossible" << RESET << std::endl;
  std::cout << RED << "double: impossible" << RESET << std::endl;
}

void printNan() {
  std::cout << RED << "char: impossible" << RESET << std::endl;
  std::cout << RED << "int: impossible" << RESET << std::endl;
  std::cout << YELLOW << "float: nanf" << RESET << std::endl;
  std::cout << YELLOW << "double: nan" << RESET << std::endl;
};

void printInf(bool is_neg) {
  std::cout << RED << "char: impossible" << RESET << std::endl;
  std::cout << RED << "int: impossible" << RESET << std::endl;
  std::cout << YELLOW << "float: " << (is_neg ? "-inff" : "+inff") << RESET
            << std::endl;
  std::cout << YELLOW << "double: " << (is_neg ? "-inf" : "+inf") << RESET
            << std::endl;
}

void printConversions(t_cast const& casts, char sign, int precision) {
  if (casts.raw < CHAR_MIN || casts.raw > CHAR_MAX) {
    std::cout << RED << "char: impossible" << RESET << std::endl;
  } else {
    if (std::isprint(casts.c)) {
      std::cout << "char: '" << (sign == '-' ? "-" : "") << casts.c << "'"
                << std::endl;
    } else {
      std::cout << YELLOW << "char: Non displayable" << RESET << std::endl;
    }
  }

  if (casts.raw < INT_MIN || casts.raw > INT_MAX) {
    std::cout << RED << "int: impossible " << RESET << std::endl;
  } else {
    std::cout << "int: " << (sign == '-' ? "-" : "") << casts.i << std::endl;
  }

  if (casts.raw < -FLT_MAX || casts.raw > FLT_MAX) {
    std::cout << RED << "float: impossible" << RESET << std::endl;
  } else {
    std::cout << "float: " << (sign == '-' ? "-" : "") << std::fixed
              << std::setprecision(precision) << casts.f << "f" << std::endl;
  }

  std::cout << "double: " << (sign == '-' ? "-" : "") << casts.d << std::endl;
}
