#include <cstdint>
#include <iostream>

#include "../includes/Serializer.hpp"

int main() {
  Data data = {42, "t-shirt"};

  std::cout << "Data* address: " << &data << std::endl;

  uintptr_t serialized = Serializer::serialize(&data);
  std::cout << "Serialized address: " << serialized << std::endl;

  Data* deserialized = Serializer::deserialize(serialized);
  std::cout << "Deserialized address: " << deserialized << std::endl;

  std::cout << std::endl;
  std::cout << "Data structure members are:" << std::endl;
  std::cout << "Price: " << deserialized->price << std::endl;
  std::cout << "Name: " << deserialized->product_name << std::endl;

  return (0);
}
