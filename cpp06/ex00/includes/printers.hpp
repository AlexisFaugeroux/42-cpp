#ifndef PRINTERS_HPP
#define PRINTERS_HPP

#include <string>

#include "../includes/ScalarConverter.hpp"

void printConversions(t_cast const& casts, char sign, int precision);
void printInvalid();
void printImpossible();
void printNan();
void printInf(bool is_neg);
void printSpecial(std::string pseudo);

#endif
