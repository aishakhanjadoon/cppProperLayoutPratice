#ifndef SAVINGS_H
#define SAVINGS_H

#include <Account.h>
#include <iostream>

class Savings : public Account
{
    public:
        Savings(const std::string &name, int balance, float rate);
        virtual ~Savings();
        float getinterestrate() const;
        int accumulateinterest();

    protected:

    private:
        float m_rate;
};

#endif // SAVINGS_H
