#ifndef PARSERS_HPP
#define PARSERS_HPP

#include <string>

#include "./BitcoinExchange.hpp"

bool parseDate(std::string date, Data& data);
bool parseValue(std::string value, Data& data);
bool parseEntry(std::string entry, Data& data);

#endif
