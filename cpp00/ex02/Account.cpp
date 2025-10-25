/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Account.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ildaboun <ildaboun@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/24 21:21:50 by ildaboun          #+#    #+#             */
/*   Updated: 2025/10/25 06:37:29 by ildaboun         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Account.hpp"

int Account::_nbAccounts = 0;
int Account::_totalAmount = 0;
int Account::_totalNbDeposits = 0;
int Account::_totalNbWithdrawals = 0;

Account::Account(int initial_deposit)
{
    this->_accountIndex = _nbAccounts;
    this->_amount = initial_deposit;
    this->_nbDeposits = 0;
    this->_nbWithdrawals = 0;
    _nbAccounts++;
    _totalAmount += initial_deposit;

    _displayTimestamp();
    std::cout << "index:" << _accountIndex
              << ";amount:" << _amount
              << ";created" << std::endl;
}

Account::~Account()
{
    _displayTimestamp();
    std::cout << "index:" << _accountIndex
              << ";amount:" << _amount
              << ";closed" << std::endl;
}
int Account::getNbAccounts(void)
{
    return (_nbAccounts);
}

int Account::getTotalAmount(void)
{
    return (_totalAmount);
}

int Account::getNbDeposits(void)
{
    return (_totalNbDeposits);
}

int Account::getNbWithdrawals(void)
{
    return (_totalNbWithdrawals);
}

void Account::displayAccountsInfos(void)
{
    _displayTimestamp();
    std::cout << "accounts:" << _nbAccounts
    << ";total:" << _totalAmount
    << ";deposits:" << _totalNbDeposits
    << ";withdrawals:" << _totalNbWithdrawals
    << std::endl;
    
}

void Account::_displayTimestamp(void)
{
    time_t timestamp = std::time(NULL);
    struct tm *date = std::localtime(&timestamp);
    
    int sec;
    int min;
    int hour;
    int day;
    int month;
    int year;
    
    sec = date->tm_sec;
    min = date->tm_min;
    hour = date->tm_hour + 1;
    day = date->tm_mday;
    month = date->tm_mon + 1;
    year = date->tm_year + 1900;

    std::cout  << "["
    << std::setw(4) << std::setfill('0') << year
    << std::setw(2) << std::setfill('0') << month
    << std::setw(2) << std::setfill('0') << day
    << "_"
    << std::setw(2) << std::setfill('0') << hour
    << std::setw(2) << std::setfill('0') << min
    << std::setw(2) << std::setfill('0') << sec
    << "] ";  
}

void Account::displayStatus(void) const
{
    _displayTimestamp();
      std::cout << "index:" << _accountIndex
      << ";amount:" << _amount << ";deposits:"
      << _nbDeposits << ";withdrawals:" << _nbDeposits
      << std::endl;
}

void Account::makeDeposit(int deposit)
{
    if (deposit < 0)
    {
        _displayTimestamp();
         std::cout << "index:" << _accountIndex
        << ";p_amount:" << _amount
        << ";deposit:" << deposit
        << ";nb_deposits:refused"
        << std::endl;
        return;
    }
    _displayTimestamp();
     std::cout << "index:" << _accountIndex
     << ";p_amount:" << _amount
     << ";deposit:" << deposit
     << ";amount:" << _amount + deposit
     << ";nb_deposits:" << _nbDeposits
     << std::endl;
     
     _nbDeposits+=1;
    _amount+= deposit;
    _totalAmount+= deposit;
    _totalNbDeposits+=1;
}

bool Account::makeWithdrawal(int withdrawal)
{
    if ((withdrawal > _amount) || withdrawal < 0)
    {
         _displayTimestamp();
        std::cout << "index:" << _accountIndex
        << ";p_amount:" << _amount
        << ";withdrawals:refused"
        << std::endl;
        return (false);        
    }
     _amount-=withdrawal;
    _nbWithdrawals+=1;
    _totalNbWithdrawals+=1;
    _totalAmount-=withdrawal;
    
     _displayTimestamp();
     std::cout << "index:" << _accountIndex
    << ";p_amount:" << _amount + withdrawal
    << ";withdrawal:" << withdrawal
    << ";amount:" << _amount
    << ";nb_withdrawals:" << _nbWithdrawals
    << std::endl;
    return (true); 
}

int Account::checkAmount(void) const
{
    return (_amount);
}