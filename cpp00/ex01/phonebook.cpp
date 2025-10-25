/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ildaboun <ildaboun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/25 00:31:38 by ildaboun          #+#    #+#             */
/*   Updated: 2025/10/25 00:31:38 by ildaboun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

PhoneBook::PhoneBook(int count, int nextIndex, int stop)
{
    this->count = count;
    this->nextIndex = nextIndex;
    this->stop = stop;
}
void PhoneBook::prompt()
{
    std::string input;

    std::cout<< "Welcome to your PhoneBook!\nAvailable commands: ADD | SEARCH | EXIT\n";
    if (!std::getline(std::cin, input))
    {
        return;
    }
    else if (input == "ADD")
    {
        add();
    }
    else if (input == "SEARCH")
    {
        search();
    }
    else if (input == "EXIT")
    {
        Poweroff();
    }
    else
    {
        std::cout << "Invalid command. Try again." << std::endl;
    }
}

void PhoneBook::add()
{
    Contact newone;
    std::string input;

    std::cout << "Adding a new contact..." << std::endl;

    std::cout << "Enter First name: ";
    if (!std::getline(std::cin, input))
    {
        return;
    }
    newone.setFirstName(input);

    std::cout << "Enter Last name: ";
    if (!std::getline(std::cin, input))
    {
        return;
    }
    newone.setLastName(input);

    std::cout << "Enter Nickname: ";
    if (!std::getline(std::cin, input))
    {
        return;
    }
    newone.setNickname(input);

    std::cout << "Enter PhoneNumber: ";
    if (!std::getline(std::cin, input))
    {
        return;
    }
    newone.setPhoneNumber(input);

    std::cout << "Enter Darkest secret: ";
    if (!std::getline(std::cin, input))
    {
        return;
    }
    newone.setDarkestSecret(input);

    contact[nextIndex] = newone;
    nextIndex = (nextIndex + 1) % 8;
    if (count < 8)
        count++;
}

std::string truncate(const std::string &namee)
{
    std::string name = namee;
    if (name.length() >= 10)
    {
        name = name.substr(0, 9) + ".";
    }
    else
    {
        return name;
    }
    return name;
}

void PhoneBook::search()
{
    int i  = 0;
    int     input_index = 0;
    std::string  user_input;

    std::cout << std::setw(10) << std::left << "Index" << " | "
              << std::setw(10) << std::left << "First Name" << " | "
              << std::setw(10) << std::left << "Last Name" << " | "
              << std::setw(10) << std::left << "Nickname" << " | " << std::endl;
    while (i < count)
    {
        std::cout << std::setw(10) << std::left << i << " | "
                  << std::setw(10) << std::left << truncate(contact[i].getFirstName()) << " | "
                  << std::setw(10) << std::left << truncate(contact[i].getLastName()) << " | "
                  << std::setw(10) << std::left << truncate(contact[i].getNickname()) << " | "
                  << std::endl;
        i++;
    }

    std::cout << "Enter the index of the contact you want to view: ";
    if (!std::getline(std::cin, user_input))
    {
        return;
    }

    std::stringstream ss(user_input);
    ss >> input_index;
    if (ss.fail() || !ss.eof()) // invalid input
    {
        std::cout << "Invalid input!" << std::endl;
        return;
    }
    if (input_index >= 0 && input_index < count)
    {
        std::cout << std::setw(10) << std::left << input_index << " | "
                  << std::setw(10) << std::left << truncate(contact[input_index].getFirstName()) << " | "
                  << std::setw(10) << std::left << truncate(contact[input_index].getLastName()) << " | "
                  << std::setw(10) << std::left << truncate(contact[input_index].getNickname()) << " | "
                  << std::setw(10) << std::left << truncate(contact[input_index].getPhoneNumber()) << " | "
                  << std::setw(10) << std::left << truncate(contact[input_index].getDarkestSecret()) << " | "
                  << std::endl;
    }
    else
    {
        std::cout << "Invalid Contact!" << std::endl;
    }
}

void PhoneBook::Poweroff() {
    std::cout << "See yaaa!!" << std::endl;
    setStop();
}

