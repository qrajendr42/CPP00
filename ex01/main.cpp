#include "Contact.hpp"
#include "PhoneBook.hpp"
#include <iostream>
#include <cstdlib>

bool isValidName(const std::string &str)
{
	if (str.empty())
		return false;
	for (size_t i = 0; i < str.length(); i++)
	{
		if (!std::isalpha(str[i]) && !std::isspace(str[i])
			&& str[i] != '-' && str[i] != '\'')
			return false;
	}
	return true;
}

bool isValidPhoneNumber(const std::string &str)
{
	if (str.empty())
		return false;
	for (size_t i = 0; i < str.length(); i++)
	{
		if (!std::isdigit(str[i]) && str[i] != '+' && str[i] != '-'
			&& str[i] != ' ' && str[i] != '(' && str[i] != ')')
		{
			std::cout << "Phone number must only contain digits." << std::endl;
			return false;
		}
	}
	return true;
}

bool isNotEmpty(const std::string &str)
{
	return !str.empty();
}

void	Add(std::string &str, std::string msg, int type)
{
	while (1)
	{
		std::cout << msg;
		std::getline(std::cin, str);

		if (std::cin.eof()) //ctrl+d
		{
			std::cout << "\nExiting program." << std::endl;
			exit(0);
		}

		bool isValid = false;
		if (type == 1)
			isValid = isValidName(str);
		else if (type == 0)
			isValid = isValidPhoneNumber(str);
		else if (type == 2)
			isValid = !str.empty();
		if (isValid)
			break ;
		std::cout << "Invalid input. Please try again." << std::endl;
	}
}

void handleAdd(PhoneBook &phonebook)
{
	std::string	FirstName, LastName, NickName, PhoneNumber, DarkestSecret;

	Add(FirstName, "Enter first name: ", 1);
	Add(LastName, "Enter last name: ", 1);
	Add(NickName, "Enter nickname: ", 1);
	Add(PhoneNumber, "Enter phone number: ", 0);
	Add(DarkestSecret, "Enter darkest secret: ", 2);

	phonebook.addContact(FirstName, LastName, NickName, PhoneNumber, DarkestSecret);
}

void handleSearch(PhoneBook &phonebook)
{
	if (phonebook.getContactCount() == 0)
	{
		std::cout << "Phonebook is empty." << std::endl;
		return ;
	}

	phonebook.displayAllContacts();

	std::string	input;
	std::cout << "Please select an index : ";
	std::getline(std::cin, input); //getting input

	if (std::cin.eof()) //ctrl+d
	{
		std::cout << "\nExiting program." << std::endl;
		exit(0);
	}

	if (input.empty()) //empty
	{
		std::cout << "Empty input. Please try again." << std::endl;
		return;
	}

	for (size_t i = 0; i < input.length(); i++)
	{
		if (!std::isdigit(input[i]))
		{
			std::cout << "Wrong index value.. try again" <<std::endl;
			return ;
		}
	}
	int index = std::atoi(input.c_str());
	if (index < 1 || index > phonebook.getContactCount())
	{
		std::cout << "Wrong index value.. must be between 1 and " << phonebook.getContactCount() << "." << std::endl;
		return ;
	}
	phonebook.displayContactDetails(index - 1);
}

int	main()
{
	std::string	input;
	PhoneBook	phonebook;

	while (1)
	{
			
		std::getline(std::cin, input);

		if (std::cin.eof()) //ctrl+d
		{
			std::cout << "\nExiting program." << std::endl;
			break ;
		}

		if (input.empty()) //empty input
			continue ;

		if (input == "ADD")
			handleAdd(phonebook);
		else if (input == "SEARCH")
			handleSearch(phonebook);
		else if (input == "EXIT")
		{
			std::cout << "Exiting program." << std::endl;
			break ;
		}
		else if (input == "cannot")
		{
			std::cout << "cb lu, then exit la" << std::endl;
			break ;
		}
		else
			std::cout << "Error: must be 'ADD', 'SEARCH', or 'EXIT'\n";
	}
	return (0);
}
