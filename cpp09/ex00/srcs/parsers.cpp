#include "../includes/parsers.hpp"

#include <cerrno>
#include <cstdio>
#include <cstdlib>
#include <iostream>

#include "../includes/ErrorManager.hpp"
#include "../includes/colors.hpp"

bool parseDate(std::string date, Data& data) {
  if (date.length() != 10 || date[4] != '-' || date[7] != '-') {
    ErrorManager::getInstance().print(ErrorManager::INVALID_DATE, date);
    return (false);
  }

  int year, month, day;
  if (std::sscanf(date.c_str(), "%d-%d-%d", &year, &month, &day) != 3) {
    ErrorManager::getInstance().print(ErrorManager::INVALID_DATE, date);
    return (false);
  }

  if (year < 0 || year > 9999) {
    ErrorManager::getInstance().print(ErrorManager::INVALID_YEAR, date);
    return (false);
  }

  if (month < 1 || month > 12) {
    ErrorManager::getInstance().print(ErrorManager::INVALID_MONTH, date);
    return (false);
  }

  int monthsLastDay[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
  // Check for leap year
  if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0) {
    monthsLastDay[1] = 29;
  }

  if (day < 1 || day > monthsLastDay[month - 1]) {
    ErrorManager::getInstance().print(ErrorManager::INVALID_DAY, date);
    return (false);
  }

  data.date = date;
  return (true);
}

bool parseValue(std::string value, Data& data) {
  char* endPtr;
  errno = 0;

  double val = std::strtod(value.c_str(), &endPtr);

  if (endPtr == value.c_str() || *endPtr != '\0') {
    ErrorManager::getInstance().print(ErrorManager::INVALID_VALUE, value);
    return (false);
  }

  if (val < 0) {
    ErrorManager::getInstance().print(ErrorManager::NEG_VALUE, value);
    return (false);
  }

  if (val > 1000) {
    ErrorManager::getInstance().print(ErrorManager::TOO_LARGE, value);
    return (false);
  }

  data.value = val;
  return (true);
}

bool parseEntry(std::string entry, Data& data) {
  std::size_t match = entry.find(" | ");

  if (match == std::string::npos) {
    std::cerr << RED << "Error: invalid entry => " << entry << RESET
              << std::endl;
    return (false);
  }

  if (!parseDate(entry.substr(0, match), data)) return (false);
  if (!parseValue(entry.substr(match + 3), data)) return (false);

  return (true);
};
