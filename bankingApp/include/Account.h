#ifndef ACCOUNT_H
#define ACCOUNT_H
#pragma once
#include<iostream>
class Account
{   private:
        std::string m_name;
        int m_accountno;
        static int s_ANgenerator;
    public:
        Account(const std::string &name, int balance);
        virtual ~Account();

        std::string getname() const;
        float getbalance() const;
        int getaccountno() const;

        void withdraw(float amount);
        void deposit (float amount);
        float getinterestrate() const;
        int accumulateinterest();

    protected:
       int m_balance;
};

#endif // ACCOUNT_H
