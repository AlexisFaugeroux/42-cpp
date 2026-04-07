#include "./Account.hpp"
#include <ctime>
#include <iostream>
#include <cstddef>

Account::Account(void)
    : _accountIndex(_nbAccounts), _amount(0), _nbDeposits(0),
      _nbWithdrawals(0) {
  _nbAccounts++;
}

Account::Account(int initial_deposit) {
  _nbAccounts++;
  _totalAmount += initial_deposit;

  _accountIndex = _nbAccounts - 1;
  _amount = initial_deposit;
  _nbDeposits = 0;
  _nbWithdrawals = 0;

  Account::_displayTimestamp();
  std::cout << " ";
  std::cout << "index:" << _accountIndex << ";";
  std::cout << "amount:" << _amount << ";";
  std::cout << "created";
  std::cout << std::endl;
}

Account::~Account(void) {
  _displayTimestamp();
  std::cout << " ";
  std::cout << "index:" << _accountIndex << ";";
  std::cout << "amount:" << _amount << ";";
  std::cout << "closed";
  std::cout << std::endl;
}

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

void Account::_displayTimestamp() {
  std::time_t now = std::time(NULL);
  std::tm *ltm = std::localtime(&now);

  char buffer[16];
  std::strftime(buffer, sizeof(buffer), "%Y%m%d_%H%M%S", ltm);

  std::cout << "[" << buffer << "]" << std::flush;
};

int Account::getNbAccounts(void) { return (_nbAccounts); };

int Account::getTotalAmount(void) { return (_totalAmount); };

int Account::getNbDeposits(void) { return (_totalNbDeposits); };

int Account::getNbWithdrawals(void) { return (_totalNbWithdrawals); };

void Account::displayAccountsInfos(void) {
  _displayTimestamp();
  std::cout << " ";
  std::cout << "accounts:" << Account::getNbAccounts() << ";";
  std::cout << "total:" << Account::getTotalAmount() << ";";
  std::cout << "deposits:" << Account::getNbDeposits() << ";";
  std::cout << "withdrawals:" << Account::getNbWithdrawals();
  std::cout << std::endl;
};

void Account::makeDeposit(int deposit) {
  int prevAmount = _amount;

  _nbDeposits++;
  _amount += deposit;
  _totalNbDeposits++;
  _totalAmount += deposit;

  _displayTimestamp();
  std::cout << " ";
  std::cout << "index:" << _accountIndex << ";";
  std::cout << "p_amount:" << prevAmount << ";";
  std::cout << "deposit:" << deposit << ";";
  std::cout << "amount:" << _amount << ";";
  std::cout << "nb_deposits:" << _nbDeposits;
  std::cout << std::endl;
};

bool Account::makeWithdrawal(int withdrawal) {
  int prevAmount = _amount;

  if (prevAmount - withdrawal < 0) {
    _displayTimestamp();
    std::cout << " ";
    std::cout << "index:" << _accountIndex << ";";
    std::cout << "p_amount:" << prevAmount << ";";
    std::cout << "withdrawal:refused";
    std::cout << std::endl;

    return (false);
  }

  _nbWithdrawals++;
  _amount -= withdrawal;
  _totalNbWithdrawals++;
  _totalAmount -= withdrawal;

  _displayTimestamp();
  std::cout << " ";
  std::cout << "index:" << _accountIndex << ";";
  std::cout << "p_amount:" << prevAmount << ";";
  std::cout << "withdrawal:" << withdrawal << ";";
  std::cout << "amount:" << _amount << ";";
  std::cout << "nb_withdrawals:" << _nbWithdrawals;
  std::cout << std::endl;

  return (true);
};

int Account::checkAmount(void) const { return (_amount); };

void Account::displayStatus(void) const {
  _displayTimestamp();
  std::cout << " ";
  std::cout << "index:" << _accountIndex << ";";
  std::cout << "amount:" << _amount << ";";
  std::cout << "deposits:" << _nbDeposits << ";";
  std::cout << "withdrawals:" << _nbWithdrawals;
  std::cout << std::endl;
};
