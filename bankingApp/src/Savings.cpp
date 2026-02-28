#include "Savings.h"

Savings::Savings(const std::string &name, int balance, float rate):Account(name, balance), m_rate(rate)
{
}

Savings::~Savings()
{
    //dtor
}

float Savings::getinterestrate () const {return m_rate;}
int Savings::accumulateinterest () {m_balance = m_balance+(m_balance*m_rate);}

