#include <stdint.h>

#include "../includes/iter.hpp"
#include "../includes/printElement.hpp"

int main() {
  char arr_char[10] = {'a', 'b', 'c', 'd', 'e', 'f', 'g', 'h', 'i', 'j'};
  int arr_int[10] = {0, 1, 2, 3, 4, 5, -6, -7, 8, 9};
  float arr_float[10] = {0.0f, 1.1f, 2.2f, 3.3f, 4.4f,
                         5.5f, 6.6f, 7.7f, 8.8f, 9.9f};
  double arr_double[10] = {0.0, 1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9};
  int const arr_int_const[10] = {0, 1, 2, 3, 4, 5, -6, -7, 8, 9};
  int* arr_ptr_int[10] = {&arr_int[0], &arr_int[1], &arr_int[2], &arr_int[3],
                          &arr_int[4], &arr_int[5], &arr_int[6], &arr_int[7],
                          &arr_int[8], &arr_int[9]};
  int const* arr_const_ptr_int[10] = {&arr_int_const[0], &arr_int_const[1],
                                      &arr_int_const[2], &arr_int_const[3],
                                      &arr_int_const[4], &arr_int_const[5],
                                      &arr_int_const[6], &arr_int_const[7],
                                      &arr_int_const[8], &arr_int_const[9]};
  uintptr_t* arr_null_el[10] = {NULL, NULL, NULL, NULL, NULL,
                                NULL, NULL, NULL, NULL, NULL};

  std::cout << "------------ CHAR ------------" << std::endl;
  iter(arr_char, 10, printElement<char>);
  std::cout << std::endl;

  std::cout << "------------ INT ------------" << std::endl;
  iter(arr_int, 10, printElement<int>);
  std::cout << std::endl;

  std::cout << "------------ FLOAT ------------" << std::endl;
  iter(arr_float, 10, printElement<float>);
  std::cout << std::endl;

  std::cout << "------------ DOUBLE ------------" << std::endl;
  iter(arr_double, 10, printElement<double>);
  std::cout << std::endl;

  std::cout << "------------ CONST INT ------------" << std::endl;
  iter(arr_int_const, 10, printElement<int const>);
  std::cout << std::endl;

  std::cout << "------------ INT PTR ------------" << std::endl;
  iter(arr_ptr_int, 10, printElement<int*>);
  std::cout << std::endl;

  std::cout << "------------ INT CONST PTR ------------" << std::endl;
  iter(arr_const_ptr_int, 10, printElement<int const*>);
  std::cout << std::endl;

  std::cout << "------------ NULL ARR ------------" << std::endl;
  int* arr_null = NULL;
  iter(arr_null, 10, printElement<int>);
  std::cout << std::endl;

  std::cout << "------------ ARR NULL PTR ------------" << std::endl;
  iter(arr_null_el, 10, printElement<uintptr_t*>);
  std::cout << std::endl;

  /* std::cout << "------------ NULL FUNC ------------" << std::endl;
  iter(arr_int, 10, NULL);
  std::cout << std::endl; */

  return (0);
}
