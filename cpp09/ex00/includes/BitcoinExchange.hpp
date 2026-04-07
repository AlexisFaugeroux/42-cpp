#ifndef BITCOIN_EXCHANGE_HPP
#define BITCOIN_EXCHANGE_HPP

#include <exception>
#include <map>

#include "../includes/ErrorManager.hpp"

struct Data {
  std::string date;
  double value;
};

class BitcoinExchange {
 public:
 private:
  std::map<std::string, Data> const _data;

  std::map<std::string, Data> const _loadData(std::string const path) const;

 public:
  BitcoinExchange();
  BitcoinExchange(std::string path);
  BitcoinExchange(BitcoinExchange const& other);
  ~BitcoinExchange();

  BitcoinExchange& operator=(BitcoinExchange const& other);

  std::map<std::string, Data> const& getData() const;

  double getRate(std::string const& date) const;

  class DatabaseNotFoundException : public std::exception {
   public:
    virtual ~DatabaseNotFoundException() throw();

    virtual const char* what() const throw();
  };

  class CorruptedDatabaseException : public std::exception {
   private:
    std::string _msg;

   public:
    CorruptedDatabaseException(ErrorManager::e_error errorType);
    virtual ~CorruptedDatabaseException() throw();

    virtual const char* what() const throw();
  };

  class DateOutOfBoundsException : public std::exception {
   private:
    std::string _msg;

   public:
    DateOutOfBoundsException(ErrorManager::e_error errorType);
    virtual ~DateOutOfBoundsException() throw();

    virtual const char* what() const throw();
  };
};

#endif
