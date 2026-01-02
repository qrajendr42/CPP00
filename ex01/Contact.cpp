#include "Contact.hpp"

Contact::Contact() : _FirstName(""),
					_LastName(""),
					_NickName(""),
					_PhoneNumber(""),
					_DarkestSecret("")
{
}

// Contact::~Contact()
// {
// }

std::string Contact::getFirstName() const
{
	return (_FirstName);
}

std::string Contact::getLastName() const
{
	return (_LastName);
}

std::string Contact::getNickName() const
{
	return (_NickName);
}

std::string Contact::getPhoneNumber() const
{
	return (_PhoneNumber);
}

std::string Contact::getDarkestSecret() const
{
	return (_DarkestSecret);
}

void Contact::displayInfo() const
{
	std::cout << "First Name: " << _FirstName << std::endl;
	std::cout << "Last Name: " << _LastName << std::endl;
	std::cout << "Nick Name: " << _NickName << std::endl;
	std::cout << "Phone Number: " << _PhoneNumber << std::endl;
	std::cout << "Darkest Secret: " << _DarkestSecret << std::endl;
}

void Contact::setAttributes(const std::string& FirstName,
							const std::string& LastName,
							const std::string& NickName,
							const std::string& PhoneNumber,
							const std::string& DarkestSecret)
{
	_FirstName = FirstName;
	_LastName = LastName;
	_NickName = NickName;
	_PhoneNumber = PhoneNumber;
	_DarkestSecret = DarkestSecret;
}
