/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   phonebook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/05 18:39:37 by marvin            #+#    #+#             */
/*   Updated: 2025/10/05 18:39:37 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "contact.hpp"


class  PhoneBook
{
    private :
    Contact contact[8];
    int count;            // how many contacts currently exist
    int nextIndex;
    int stop;

    public :
    PhoneBook(int count, int nextIndex, int stop);
    void printContactSummary(int index, const Contact &contact);
    std::string truncateField(std::string field);
    void add();
    void search();
    void Poweroff();
    void prompt();
    void init_phonebook();
    void setStop()
    {
        stop = 1;
    }
   int getStop()
    {
        return stop;
    }


};
#endif
