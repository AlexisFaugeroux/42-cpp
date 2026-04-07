#include <cstdlib>
#include <ctime>
#include <iomanip>

#include "../includes/Bureaucrat.hpp"
#include "../includes/Intern.hpp"

static void printTitle(std::string title) {
  std::string toPrint;
  int size = 68;
  int n;

  toPrint = " " + title + " ";
  n = toPrint.size();
  if (n > size) {
    toPrint = toPrint.substr(0, size - 2);
    toPrint[size - 4] = '.';
    toPrint[size - 3] = ' ';
    n = toPrint.size();
  }
  std::cout << std::endl
            << std::setfill('=') << std::setw(size) << "" << std::endl;
  std::cout << std::setw(size / 2) << toPrint.substr(0, n / 2);
  std::cout << toPrint.substr(n / 2, n - n / 2);
  std::cout << std::setfill('=') << std::setw(size - size / 2 - n + n / 2) << ""
            << std::endl;
  std::cout << std::setfill('=') << std::setw(size) << "" << std::endl;
}

int main(void) {
  std::srand(std::time(NULL));

  printTitle("Formular Creation");
  std::cout << std::endl;

  Bureaucrat pres("President", 1);
  Intern exploitedIntern;
  AForm* forms[4];

  forms[0] = exploitedIntern.makeForm("shrubbery creation", "Target1");
  forms[1] = exploitedIntern.makeForm("robotomy request", "Target2");
  forms[2] = exploitedIntern.makeForm("presidential pardon", "Target3");
  forms[3] = exploitedIntern.makeForm("formular", "Target4");

  for (int i = 0; i < 4; i++) {
    if (forms[i]) {
      std::cout << std::endl;
      pres.signForm(*(forms[i]));
      pres.executeForm(*(forms[i]));
    }
  }

  for (int i = 0; i < 4; i++) delete forms[i];
  return (0);
}
