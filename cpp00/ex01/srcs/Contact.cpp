#include "../includes/Contact.hpp"
#include "../includes/colors.hpp"
#include "../includes/helpers.hpp"
#include <iomanip>
#include <iostream>

void Contact::displayInContactList(int index) const {
  std::cout << "|" << std::setw(10) << index << "|" << std::setw(10)
            << truncate(getFirstName()) << "|" << std::setw(10)
            << truncate(getLastName()) << "|" << std::setw(10)
            << truncate(getNickname()) << "|" << std::endl;
}

void Contact::display() const {
  std::cout << BLUE << "Firstname: " << RESET << getFirstName() << std::endl;
  std::cout << BLUE << "Lastname: " << RESET << getLastName() << std::endl;
  std::cout << BLUE << "Nickname: " << RESET << getNickname() << std::endl;
  std::cout << BLUE << "Phone number: " << RESET << getPhoneNumber()
            << std::endl;
  std::cout << BLUE << "Darkset secret: " << RESET << _darkestSecret
            << std::endl
            << std::endl;
}

void Contact::set(std::string firstName, std::string lastName,
                  std::string nickname, std::string phoneNumber,
                  std::string darkestSecret) {
  _firstName = firstName;
  _lastName = lastName;
  _nickname = nickname;
  _phoneNumber = phoneNumber;
  _darkestSecret = darkestSecret;
}

std::string Contact::getFirstName(void) const { return (_firstName);}
std::string Contact::getLastName(void) const { return (_lastName);}
std::string Contact::getNickname(void) const { return (_nickname);}
std::string Contact::getPhoneNumber(void) const { return (_phoneNumber);}
std::string Contact::getDarkestSecret(void) const{  return (_darkestSecret);}
