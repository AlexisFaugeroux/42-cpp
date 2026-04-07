#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "./Contact.hpp"

class PhoneBook {
private:
  Contact _contacts[8];
  int _count;
  int _index;

  void _displayContactList() const;
  bool _isPhoneNumber(std::string number);

public:
  PhoneBook();
  void search() const;
  void add();
};

#endif
