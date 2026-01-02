#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <iostream>
# include <string>

class Contact {
private:
	std::string	_FirstName;
	std::string	_LastName;
	std::string	_NickName;
	std::string	_PhoneNumber;
	std::string	_DarkestSecret;

public:
	Contact();
	~Contact();
	std::string	getFirstName() const;
	std::string	getLastName() const;
	std::string	getNickName() const;
	std::string	getPhoneNumber() const;
	std::string	getDarkestSecret() const;
	void		displayInfo() const;
	void		setAttributes(const std::string& FirstName,
							const std::string& LastName,
							const std::string& NickName,
							const std::string& PhoneNumber,
							const std::string& DarkestSecret);
};

#endif