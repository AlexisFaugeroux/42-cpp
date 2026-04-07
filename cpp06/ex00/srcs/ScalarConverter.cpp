#include "../includes/ScalarConverter.hpp"

#include <cerrno>

#include "../includes/printers.hpp"
#include "../includes/type.hpp"

ScalarConverter::ScalarConverter() {};

ScalarConverter::ScalarConverter(ScalarConverter const& other) {
  *this = other;
};

ScalarConverter::~ScalarConverter() {};

ScalarConverter& ScalarConverter::operator=(ScalarConverter const& other) {
  (void)other;
  return (*this);
};

int setPrecision(std::string& scalar) {
  int precision = 1;
  size_t dot = scalar.find('.');
  if (dot != std::string::npos) {
    precision = scalar.length() - 1 - dot;
    if (precision == 0) precision = 1;
  }

  return (precision);
};

bool isConversionPossible(std::string const& scalar, double const& raw,
                          char const* end) {
  if (std::isnan(raw)) {
    printNan();
    return (false);
  }

  if (std::isinf(raw)) {
    printInf(raw < 0);
    return (false);
  }
  if (end == scalar.c_str() || *end != '\0' || errno == ERANGE) {
    printImpossible();
    return (false);
  }

  return (true);
};

char getSign(std::string& scalar) {
  if (scalar[0] == '+') {
    scalar.erase(0, 1);
    return '+';
  } else if (scalar[0] == '-') {
    scalar.erase(0, 1);
    return '-';
  }
  return '+';
};

void ScalarConverter::convert(std::string scalar) {
  char sign = getSign(scalar);
  e_type type = getType(scalar);

  char* end = NULL;
  errno = 0;
  double raw = std::strtod(scalar.c_str(), &end);

  switch (type) {
    case SPECIAL:
      printSpecial(scalar);
      break;
    case CHAR: {
      char c = scalar[0];

      t_cast const casts = {c, static_cast<int>(c), static_cast<float>(c),
                            static_cast<double>(c), raw};

      printConversions(casts, sign, 1);
      break;
    }
    case INT: {
      if (!isConversionPossible(scalar, raw, end)) return;

      if (raw < INT_MIN || raw > INT_MAX) {
        printImpossible();
        return;
      }

      int i = std::atoi(scalar.c_str());

      t_cast const casts = {static_cast<char>(i), i, static_cast<float>(i),
                            static_cast<double>(i), raw};

      printConversions(casts, sign, 1);
      break;
    }
    case FLOAT: {
      scalar.erase(scalar.length() - 1, 1);

      if (!isConversionPossible(scalar, raw, end)) return;

      int precision = setPrecision(scalar);

      float f = std::atof(scalar.c_str());

      t_cast const casts = {static_cast<char>(f), static_cast<int>(f), f,
                            static_cast<double>(f), raw};

      printConversions(casts, sign, precision);
      break;
    }
    case DOUBLE: {
      if (!isConversionPossible(scalar, raw, end)) return;

      int precision = setPrecision(scalar);

      t_cast const casts = {static_cast<char>(raw), static_cast<int>(raw),
                            static_cast<float>(raw), raw, raw};

      printConversions(casts, sign, precision);
      break;
    }
    case INVALID:
    default:
      printInvalid();
      break;
  }
}
