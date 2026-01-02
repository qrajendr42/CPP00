#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

# include "Contact.hpp"
# include <iostream>
# include <iomanip>
# include <string>

class PhoneBook
{
	private:
		Contact _contacts[8];
		int		_contactCount;
		int		_nextIndex;
	public:
		PhoneBook();
		void		addContact(const std::string &FirstName,
							const std::string &LastName,
							const std::string &NickName,
							const std::string &PhoneNumber,
							const std::string &DarkestSecret);
		void		displayAllContacts() const;
		void		displayContactDetails(int index) const;
		int			getContactCount() const;
	private:
		std::string	_formatField(const std::string &field) const;
};

#endif
