#include "../includes/BitcoinExchange.hpp"

#include <cstdlib>
#include <fstream>
#include <iostream>

#include "../includes/ErrorManager.hpp"
#include "../includes/colors.hpp"

BitcoinExchange::BitcoinExchange() {}

BitcoinExchange::BitcoinExchange(std::string path) : _data(_loadData(path)) {}

BitcoinExchange::BitcoinExchange(BitcoinExchange const& other)
    : _data(other._data) {}

BitcoinExchange::~BitcoinExchange() {}

BitcoinExchange& BitcoinExchange::operator=(BitcoinExchange const& other) {
  (void)other;

  return (*this);
}

std::map<std::string, Data> const BitcoinExchange::_loadData(
    std::string const path) const {
  std::ifstream database(path.c_str());

  if (!database.is_open()) {
    std::cerr << RED << "Error: can't open database file " << RESET
              << std::endl;
    throw BitcoinExchange::DatabaseNotFoundException();
  }

  std::map<std::string, Data> mapData;
  std::string line;
  bool first = true;

  while (std::getline(database, line)) {
    if (first && line != "date,exchange_rate") {
      throw BitcoinExchange::CorruptedDatabaseException(
          ErrorManager::CORRUPT_DB);
    } else if (first) {
      first = false;
      continue;
    }

    std::string::size_type pos = line.find(',');

    if (pos != std::string::npos) {
      Data data;

      data.date = line.substr(0, pos);

      std::string value = line.substr(pos + 1, line.length() - pos + 1);
      char* endPtr;
      data.value = strtod(value.c_str(), &endPtr);

      if (endPtr == value.c_str() || *endPtr != '\0') {
        throw BitcoinExchange::CorruptedDatabaseException(
            ErrorManager::CORRUPT_DB);
      }

      mapData[data.date] = data;
    } else {
      throw BitcoinExchange::CorruptedDatabaseException(
          ErrorManager::CORRUPT_DB);
    }
  }

  database.close();

  return (mapData);
};

std::map<std::string, Data> const& BitcoinExchange::getData() const {
  return (_data);
}

double BitcoinExchange::getRate(std::string const& date) const {
  std::map<std::string, Data>::const_iterator it = _data.lower_bound(date);

  if (it != _data.end() && it->first == date) {
    return (it->second.value);
  }
  if (it == _data.begin()) {
    throw DateOutOfBoundsException(ErrorManager::TOO_OLD);
  }

  --it;
  return (it->second.value);
}

const char* BitcoinExchange::DatabaseNotFoundException::what() const throw() {
  return (ErrorManager::getInstance().find(ErrorManager::OPEN_FILE).c_str());
}

BitcoinExchange::DatabaseNotFoundException::
    ~DatabaseNotFoundException() throw() {};

BitcoinExchange::CorruptedDatabaseException::CorruptedDatabaseException(
    ErrorManager::e_error errorType)
    : std::exception() {
  _msg = "Error: " + ErrorManager::getInstance().find(errorType);
}

BitcoinExchange::CorruptedDatabaseException::
    ~CorruptedDatabaseException() throw() {};

const char* BitcoinExchange::CorruptedDatabaseException::what() const throw() {
  return (_msg.c_str());
}

BitcoinExchange::DateOutOfBoundsException::DateOutOfBoundsException(
    ErrorManager::e_error errorType)
    : std::exception() {
  _msg = "Error: " + ErrorManager::getInstance().find(errorType);
};

BitcoinExchange::DateOutOfBoundsException::~DateOutOfBoundsException() throw() {
};

const char* BitcoinExchange::DateOutOfBoundsException::what() const throw() {
  return (_msg).c_str();
}
