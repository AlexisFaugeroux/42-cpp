#include <iostream>
#include <string>

int main(void) {
  static const char *RESET = "\033[0m";
  static const char *BLUE = "\033[34m";

  std::string str = "HI THIS IS BRAIN";

  std::string *stringPTR = &str;
  std::string &stringREF = str;

  std::cout << std::endl;
  std::cout << BLUE << "Address of string :" << RESET << std::endl;
  std::cout << &str << std::endl;

  std::cout << std::endl;
  std::cout << BLUE << "Address held by stringPTR :" << RESET << std::endl;
  std::cout << stringPTR << std::endl;

  std::cout << std::endl;
  std::cout << BLUE << "Address held by stringREF :" << RESET << std::endl;
  std::cout << &stringREF << std::endl;

  std::cout << std::endl;
  std::cout << BLUE << "Value of string :" << RESET << std::endl;
  std::cout << str << std::endl;

  std::cout << std::endl;
  std::cout << BLUE << "Value pointed to by stringPTR :" << RESET << std::endl;
  std::cout << *stringPTR << std::endl;

  std::cout << std::endl;
  std::cout << BLUE << "Value pointed to by stringREF :" << RESET << std::endl;
  std::cout << stringREF << std::endl;

  std::cout << std::endl;

  return (0);
}
