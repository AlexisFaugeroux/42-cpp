#include "../includes/Harl.hpp"
#include <iostream>

Harl::Harl() {
  _funcArr[0] = &Harl::_debug;
  _funcArr[1] = &Harl::_info;
  _funcArr[2] = &Harl::_warning;
  _funcArr[3] = &Harl::_error;

  _levels[0] = "DEBUG";
  _levels[1] = "INFO";
  _levels[2] = "WARNING";
  _levels[3] = "ERROR";
};

void Harl::_debug(void) const {
  std::cout
      << "I love having extra bacon for my "
         "7XL-double-cheese-triple-pickle-specialketchup burger. I really do!"
      << std::endl;
}

void Harl::_info(void) const {
  std::cout << BLUE << "I cannot believe adding extra bacon costs more money."
            << std::endl;
  std::cout << "You didn’t put enough bacon in my burger! If you did, I "
               "wouldn’t be asking for more!"
            << RESET << std::endl;
}

void Harl::_warning(void) const {
  std::cout << YELLOW << "I think I deserve to have some extra bacon for free."
            << std::endl;
  std::cout << "I’ve been coming for years, whereas you started working here "
               "just last month."
            << RESET << std::endl;
}

void Harl::_error(void) const {
  std::cerr << RED
            << "This is unacceptable! I want to speak to the manager now."
            << RESET << std::endl;
}

void Harl::complain(std::string level) const {
  int index = -1;

  for (int i = 0; i < 4; i++) {
    if (level == _levels[i]) {
      index = i;
    }
  }

  switch (index) {
  case 0:
    std::cout << "[ DEBUG ]" << std::endl;
    (this->*_funcArr[0])();
    std::cout << std::endl;

  case 1:
    std::cout << "[ INFO ]" << std::endl;
    (this->*_funcArr[1])();
    std::cout << std::endl;

  case 2:
    std::cout << "[ WARNING ]" << std::endl;
    (this->*_funcArr[2])();
    std::cout << std::endl;

  case 3:
    std::cout << "[ ERROR ]" << std::endl;
    (this->*_funcArr[3])();
    std::cout << std::endl;

    break;
  default:
    std::cerr << RED << "[ Probably complaining about insignificant problems ]"
              << RESET << std::endl;
  }
}
