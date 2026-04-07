#include "../includes/ErrorManager.hpp"

#include <iostream>
#include <stdexcept>

#include "../includes/colors.hpp"

ErrorManager::ErrorManager() {
  _errmsg[NB_ARGS] = "invalid number of arguments";
  _errmsg[OPEN_FILE] = "can't open file";
  _errmsg[INVALID_ENTRY] = "invalid entry => ";
  _errmsg[INVALID_DATE] = "invalid date format => ";
  _errmsg[INVALID_YEAR] = "invalid year value => ";
  _errmsg[INVALID_MONTH] = "invalid month value => ";
  _errmsg[INVALID_DAY] = "invalid day value => ";
  _errmsg[INVALID_VALUE] = "invalid value => ";
  _errmsg[NEG_VALUE] = "negative value => ";
  _errmsg[TOO_LARGE] = "value too large => ";
  _errmsg[CORRUPT_DB] = "database is corrupted !";
  _errmsg[TOO_OLD] = "date is too old, Bitcoin did not exist yet!";
  _errmsg[TOO_RECENT] =
      "date is too recent, last avalaible price is 2022-03-01 !";
}

ErrorManager::ErrorManager(ErrorManager const& other)
    : _errmsg(other._errmsg) {};

ErrorManager::~ErrorManager() {};

ErrorManager& ErrorManager::operator=(ErrorManager const& other) {
  if (this != &other) {
    _errmsg = other._errmsg;
  }

  return (*this);
}

std::string const& ErrorManager::find(ErrorManager::e_error key) const {
  std::map<ErrorManager::e_error, std::string>::const_iterator it =
      _errmsg.find(key);

  if (it == _errmsg.end()) {
    throw std::out_of_range("Error: unknown error key");
  }

  return (it->second);
};

void ErrorManager::print(ErrorManager::e_error key,
                         std::string const& detail) const {
  std::map<ErrorManager::e_error, std::string>::const_iterator it =
      _errmsg.find(key);

  if (it != _errmsg.end()) {
    std::cerr << RED << "Error: " << it->second << detail << RESET << std::endl;
  } else {
    std::cerr << RED << "Error: unknown error" << RESET << std::endl;
  }
};
