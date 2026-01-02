#include "PhoneBook.hpp"

PhoneBook::PhoneBook() : _contactCount(0), _nextIndex(0)
{
}

void PhoneBook::addContact(const std::string &FirstName,
                        const std::string &LastName,
                        const std::string &NickName,
                        const std::string &PhoneNumber,
                        const std::string &DarkestSecret)
{
    _contacts[_nextIndex].setAttributes(FirstName, LastName, NickName, PhoneNumber, DarkestSecret);

    _nextIndex = (_nextIndex + 1) % 8;
    if (_contactCount < 8)
        _contactCount++;
}

void PhoneBook::displayAllContacts() const
{
    std::cout << "*********************************************" << std::endl;
    std::cout << "*     INDEX|FIRST NAME| LAST NAME|  NICKNAME*" << std::endl;

    for (int i = 0; i < _contactCount; i++)
    {
        std::cout << "*"
                  << std::setw(10) << i + 1 << "|"
                  << std::setw(10) << _formatField(_contacts[i].getFirstName()) << "|"
                  << std::setw(10) << _formatField(_contacts[i].getLastName()) << "|"
                  << std::setw(10) << _formatField(_contacts[i].getNickName()) << "*"
                  << std::endl;
    }

    std::cout << "*********************************************" << std::endl;
}

void PhoneBook::displayContactDetails(int index) const
{
    if (index < 0 || index >= _contactCount)
    {
        std::cout << "Invalid contact index." << std::endl;
        return;
    }
    _contacts[index].displayInfo();
}

int PhoneBook::getContactCount() const
{
    return _contactCount;
}

std::string PhoneBook:: _formatField(const std::string &field) const
{
    if (field.length() > 10)
        return field.substr(0, 9) + ".";
    return field;
}
