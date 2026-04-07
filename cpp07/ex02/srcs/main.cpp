#include <iostream>
#include <string>

#include "../includes/Array.hpp"

int main() {
  std::cout << "--------- ARR EMPTY ----------" << std::endl;

  Array<int> empty = Array<int>();

  std::cout << "Size: " << empty.size() << std::endl;

  std::cout << "--------- ARR INT ELEMENTS ----------" << std::endl;

  Array<int> arr_int = Array<int>(10);

  std::cout << "Size: " << arr_int.size() << std::endl;

  for (size_t i = 0; i < arr_int.size(); i++) {
    arr_int[i] = i + 1;
  }

  for (size_t i = 0; i < arr_int.size(); i++) {
    std::cout << arr_int[i] << std::endl;
  }

  for (size_t i = 0; i < arr_int.size(); i++) {
    arr_int[i] *= 2;
  }

  for (size_t i = 0; i < arr_int.size(); i++) {
    std::cout << "Doubled: " << arr_int[i] << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- OUT OF BOUNDS ----------" << std::endl;
  try {
    arr_int[12];
  } catch (std::exception& e) {
    std::cerr << e.what() << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- ARR CHAR ELEMENTS ----------" << std::endl;

  Array<char> arr_char = Array<char>(3);

  arr_char[0] = 'a';
  arr_char[1] = 'b';
  arr_char[2] = 'c';
  std::cout << "Size: " << arr_char.size() << std::endl;
  for (size_t i = 0; i < arr_char.size(); i++) {
    std::cout << arr_char[i] << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- ARR FLOAT ELEMENTS ----------" << std::endl;

  Array<float> arr_float = Array<float>(10);

  for (size_t i = 0; i < arr_float.size(); i++) {
    arr_float[i] += 1 + i + (static_cast<float>(i) / 10);
  }
  std::cout << "Size: " << arr_float.size() << std::endl;
  for (size_t i = 0; i < arr_float.size(); i++) {
    std::cout << arr_float[i] << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- ARR DOUBLE ELEMENTS ----------" << std::endl;

  Array<double> arr_double = Array<double>(10);

  for (size_t i = 0; i < arr_double.size(); i++) {
    arr_double[i] += 1 + i + (static_cast<double>(i) / 10);
  }
  std::cout << "Size: " << arr_double.size() << std::endl;
  for (size_t i = 0; i < arr_double.size(); i++) {
    std::cout << arr_double[i] << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- ARR CONST INT ELEMENTS ----------" << std::endl;

  Array<int> const arr_int_const = Array<int>(10);

  std::cout << "Size: " << arr_int_const.size() << std::endl;
  for (size_t i = 0; i < arr_int_const.size(); i++) {
    std::cout << arr_int_const[i] << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- ARR INT PTR ELEMENTS ----------" << std::endl;

  Array<int*> arr_int_ptr = Array<int*>(10);

  std::cout << "Size: " << arr_int_ptr.size() << std::endl;
  for (size_t i = 0; i < arr_int_ptr.size(); i++) {
    std::cout << arr_int_ptr[i] << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- ARR INT PTR CONST ELEMENTS ----------" << std::endl;

  Array<int*> const arr_int_ptr_const = Array<int*>(10);

  std::cout << "Size: " << arr_int_ptr_const.size() << std::endl;
  for (size_t i = 0; i < arr_int_ptr_const.size(); i++) {
    std::cout << arr_int_ptr_const[i] << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- ARR STRING ----------" << std::endl;

  Array<std::string> arr_str = Array<std::string>(10);

  std::cout << "Size: " << arr_str.size() << std::endl;
  for (size_t i = 0; i < arr_str.size(); i++) {
    arr_str[i] = "prout";
  }
  for (size_t i = 0; i < arr_str.size(); i++) {
    std::cout << arr_str[i] << std::endl;
  }

  std::cout << std::endl;
  std::cout << "--------- ARR ARR INT ----------" << std::endl;

  Array<Array<int> > arr_arr_int = Array<Array<int> >(10);

  for (size_t i = 0; i < arr_arr_int.size(); i++) {
    arr_arr_int[i] = Array<int>(10);
    arr_arr_int[i][i] = i + 1;
  }

  std::cout << "Size: " << arr_arr_int.size() << std::endl;

  for (size_t i = 0; i < arr_arr_int.size(); i++) {
    std::cout << arr_arr_int[i][i] << std::endl;
  }

  for (size_t i = 0; i < arr_int.size(); i++) {
    arr_arr_int[i][i] *= 2;
  }

  for (size_t i = 0; i < arr_int.size(); i++) {
    std::cout << "Doubled: " << arr_arr_int[i][i] << std::endl;
  }

  return (0);
}
