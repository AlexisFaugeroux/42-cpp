#ifndef ERROR_MANAGER_HPP
#define ERROR_MANAGER_HPP

#include <map>
#include <string>

class ErrorManager {
 public:
  enum e_error {
    NB_ARGS,
    OPEN_FILE,
    INVALID_ENTRY,
    INVALID_DATE,
    INVALID_YEAR,
    INVALID_MONTH,
    INVALID_DAY,
    INVALID_VALUE,
    NEG_VALUE,
    TOO_LARGE,
    CORRUPT_DB,
    TOO_OLD,
    TOO_RECENT,
  };

 private:
  ErrorManager();
  ErrorManager& operator=(ErrorManager const& other);
  ErrorManager(ErrorManager const& other);

  std::map<e_error, std::string> _errmsg;

 public:
  ~ErrorManager();

  static ErrorManager& getInstance() {
    static ErrorManager instance;
    return (instance);
  }

  std::string const& find(e_error key) const;

  void print(e_error key, std::string const& detail = "") const;
};

#endif
