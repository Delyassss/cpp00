/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/09 13:48:19 by marvin            #+#    #+#             */
/*   Updated: 2025/09/09 13:48:19 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <cctype>
using namespace std;

int main(int argc, char **argv)
{
    int i = 1;
    int j = 0;

    if (argc >= 2)
    {
        while (i < argc)
        {
            j = 0;
            while (argv[i][j])
            {
             std::cout << (char)toupper(argv[i][j]);
             j++;
            }
             i++;
        }
    }
    else
    {
        cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
    }
    cout << "\n";

}