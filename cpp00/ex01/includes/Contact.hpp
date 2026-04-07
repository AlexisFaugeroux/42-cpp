#ifndef CONTACT_HPP
#define CONTACT_HPP

#include <string>

class Contact {
private:
  std::string _firstName;
  std::string _lastName;
  std::string _nickname;
  std::string _phoneNumber;
  std::string _darkestSecret;

public:
  // Default constructor --> default initialization --> all string == ""
  Contact() {}

  void displayInContactList(int index) const;
  void display() const;
  void set(std::string firstName, std::string lastName, std::string nickname,
           std::string phoneNumber, std::string darkestSecret);
  std::string getFirstName(void) const;
  std::string getLastName(void) const;
  std::string getNickname(void) const;
  std::string getPhoneNumber(void) const;
  std::string getDarkestSecret(void) const;
};

#endif
