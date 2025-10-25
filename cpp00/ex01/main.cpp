/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/13 19:27:25 by marvin            #+#    #+#             */
/*   Updated: 2025/10/13 19:27:25 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "phonebook.hpp"

int main()
{
    PhoneBook phoneBook(0, 0, 0);
    while (1)
    {
        if (phoneBook.getStop())
        {
            break;
        }
        phoneBook.prompt();
    }
}
