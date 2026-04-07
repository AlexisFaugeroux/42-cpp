#include "../includes/colors.hpp"
#include <cstdlib>
#include <fstream>
#include <iostream>

void  replace(std::string filename, std::string output,
              std::string s1, std::string s2) {
  std::ifstream ifs;
  std::ofstream ofs;

  ifs.open(filename.c_str());
  if (!ifs.is_open()) {
    std::cerr << RED << "Error: failed to open file: " << filename << RESET
              << std::endl;
    std::exit(EXIT_FAILURE);
  }

  ofs.open(output.c_str());
  if (!ofs.is_open()) {
    std::cerr << RED << "Error: cannot create file: " << output << RESET
              << std::endl;
    ifs.close();
    std::exit(EXIT_FAILURE);
  }

  std::string line;
  while (std::getline(ifs, line)) {
    std::string lineToCpy = line;

    std::size_t pos = 0;
    while (!s1.empty() && (pos = lineToCpy.find(s1)) != std::string::npos) {
      lineToCpy.erase(pos, s1.length());
      lineToCpy.insert(pos, s2);
    }

    ofs << lineToCpy << std::endl;
  }

  ifs.close();
  ofs.close();

}

int main(int argc, char *argv[]) {
  if (argc != 4) {
    std::cerr << RED << "Error: invalid number of arguments" << RESET
              << std::endl;
    return (EXIT_FAILURE);
  }

  std::string filename = argv[1];
  std::string s1 = argv[2];
  std::string s2 = argv[3];
  std::string output = filename + ".replace";

  replace(filename, output, s1, s2);

  return (0);
}
