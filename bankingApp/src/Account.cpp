#include "Account.h"
#include <iostream>
int Account::s_ANgenerator= 1000;

Account::Account(const std::string &name, int balance):m_name(name),m_balance(balance)
{
    m_accountno = ++s_ANgenerator;
}

Account::~Account(){}

std::string Account::getname() const{ return m_name;}

float Account::getbalance() const {return m_balance;}

float Account::getinterestrate() const {return 0.0f;}

int Account::getaccountno () const {return m_accountno;}

int Account::accumulateinterest() {return 0;};

void Account::withdraw(float amount){if(amount<m_balance)m_balance-=amount; else std::cout<<"insufficient balance";}

void Account::deposit(float amount){m_balance+= amount;}
