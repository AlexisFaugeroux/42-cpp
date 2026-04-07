#include "../includes/PhoneBook.hpp"
#include "../includes/colors.hpp"
#include "../includes/helpers.hpp"
#include <iostream>
#include <string>
#include <unistd.h>

void display_menu(void) {
  std::cout << BLUE << std::endl;
  std::cout << "----------------PHONEBOOK-----------------" << std::endl;
  std::cout << std::endl;
  std::cout << "Enter one of the following commands: " << std::endl;
  std::cout << std::endl;
  std::cout << " - ADD: save a new contact" << std::endl;
  std::cout << std::endl;
  std::cout << " - SEARCH: display a specific contact" << std::endl;
  std::cout << std::endl;
  std::cout << " - EXIT: exit the phonebook" << std::endl;
  std::cout << std::endl;
  std::cout << "------------------------------------------" << std::endl;
  std::cout << RESET << std::endl;
}

int main() {
  PhoneBook phonebook;

  display_menu();

  std::string userCmd;
  while (true) {
    std::cout << MAGENTA << "phonebook> " << RESET << std::flush;

    if (!std::getline(std::cin, userCmd)) {
      handle_error_cin();
    };

    if (userCmd.empty()) {
      continue;
    }

    if (userCmd == "ADD") {
      phonebook.add();
    } else if (userCmd == "SEARCH") {
      phonebook.search();
    } else if (userCmd == "EXIT") {
      break;
    } else {
      print_error("/!\\ Error: invalid command");
    }
  }

  return (0);
}
