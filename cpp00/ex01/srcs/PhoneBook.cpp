#include "../includes/PhoneBook.hpp"
#include "../includes/colors.hpp"
#include "../includes/helpers.hpp"
#include <cctype>
#include <iostream>
#include <sstream>

// Constructor - contacts[8] is default initialized
PhoneBook::PhoneBook() : _count(0), _index(-1) {};

void PhoneBook::search() const {
  _displayContactList();

  if (!_count) {
    std::cout << BLUE << "Phonebook is empty !" << RESET << std::endl
              << std::endl;
  } else {
    std::string input;
    int index;

    while (true) {
      std::cout << BLUE << "Please enter searched contact index: " << RESET
                << std::endl;
      std::cout << MAGENTA << " > " << RESET << std::flush;

      if (!std::getline(std::cin, input)) {
        handle_error_cin();
      }

      std::stringstream ss(input);
      ss >> index;

      if (!ss.fail() && ss.eof() && index >= 0 && index < 8 &&
          index < _count) {
        _contacts[index].display();
        break;
      }

      print_error(" /!\\ Error: invalid index");
    }
  }
}

void PhoneBook::_displayContactList() const {
  std::cout << GREEN << std::endl;
  std::cout << "---------------------------------------------" << std::endl;
  std::cout << "|     INDEX| FIRSTNAME|  LASTNAME|  NICKNAME|" << std::endl;

  for (int i = 0; i < _count; i++) {
    std::cout << "---------------------------------------------" << std::endl;
    _contacts[i].displayInContactList(i);
  }

  std::cout << "---------------------------------------------" << std::endl;
  std::cout << RESET << std::endl;
}

void PhoneBook::add() {
  std::string firstName;
  std::string lastName;
  std::string nickname;
  std::string phoneNumber;
  std::string darkestSecret;

  std::cout << std::endl;

  while (true) {
    std::cout << BLUE << "1- Enter firstname: " << RESET << std::endl;
    std::cout << MAGENTA << " > " << RESET << std::flush;

    if (!std::getline(std::cin, firstName)) {
      handle_error_cin();
    }
    if (!firstName.empty()) {
      break;
    }
    print_error(" /!\\ Error: invalid input");
  }

  while (true) {
    std::cout << BLUE << "2- Enter lastname: " << RESET << std::endl;
    std::cout << MAGENTA << " > " << RESET << std::flush;

    if (!std::getline(std::cin, lastName)) {
      handle_error_cin();
    }
    if (!lastName.empty()) {
      break;
    }
    print_error(" /!\\ Error: invalid input");
  }

  while (true) {
    std::cout << BLUE << "3- Enter nickname: " << RESET << std::endl;
    std::cout << MAGENTA << " > " << RESET << std::flush;

    if (!std::getline(std::cin, nickname)) {
      handle_error_cin();
    }
    if (!nickname.empty()) {
      break;
    }
    print_error(" /!\\ Error: invalid input");
  }

  while (true) {
    std::cout << BLUE << "4- Enter phone number: " << RESET << std::endl;
    std::cout << MAGENTA << " > " << RESET << std::flush;

    if (!std::getline(std::cin, phoneNumber)) {
      handle_error_cin();
    }
    if (!phoneNumber.empty() && _isPhoneNumber(phoneNumber)) {
      break;
    }
    print_error(" /!\\ Error: invalid input");
  }

  while (true) {
    std::cout << BLUE << "5- Enter darkest secret: " << RESET << std::endl;
    std::cout << MAGENTA << " > " << RESET << std::flush;

    if (!std::getline(std::cin, darkestSecret)) {
      handle_error_cin();
    }
    if (!darkestSecret.empty()) {
      break;
    }
    print_error(" /!\\ Error: invalid input");
  }

  std::cout << BLUE << "Contact added !" << std::endl;
  std::cout << RESET << std::endl;

  if (_count < 8) {
    _count++;
  }

  if (_index == 7) {
    _index = 0;
  } else {
    _index++;
  }

  _contacts[_index].set(firstName, lastName, nickname, phoneNumber,
                            darkestSecret);
}

bool PhoneBook::_isPhoneNumber(std::string number) {
  if (number.length() == 12) {
    if (number[0] != '+') {
      std::cerr << RED << " /!\\ Error: invalid phone number format" << RESET
                << std::endl;
      return (false);
    }
    for (int i = 1; number[i]; i++) {
      if (!std::isdigit(number[i])) {
        std::cerr << RED << " /!\\ Error: invalid phone number format" << RESET
                  << std::endl;
        return (false);
      }
    }
    return (true);
  } else if (number.length() == 10) {
    for (int i = 0; number[i]; i++) {
      if (!std::isdigit(number[i])) {
        std::cerr << RED << " /!\\ Error: invalid phone number format" << RESET
                  << std::endl;
        return (false);
      }
    }
    return (true);
  } else {
    return (false);
  }
}
