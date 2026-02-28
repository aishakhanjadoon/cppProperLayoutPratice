#include <iostream>
#include "Account.h"
#include "Savings.h"
using namespace std;

int main()
{
    Account ac("Aisha", 35000);
    std::cout<<ac.getname()<<std::endl;
    std::cout<<ac.getaccountno()<<std::endl;
    ac.deposit(400);
         std::cout<<ac.getbalance()<<std::endl;
    ac.withdraw(3500);
     std::cout<<ac.getbalance()<<std::endl;

    ac.withdraw(50000);
         std::cout<<ac.getbalance()<<std::endl;

         Savings sac("Amna", 1000, 0.09);
          std::cout<<sac.getname()<<std::endl;
         std::cout<<sac.getaccountno()<<std::endl;
         std::cout<<sac.getinterestrate()<<std::endl;
         std::cout<<sac.getbalance()<<std::endl;
         sac.accumulateinterest();
         sac.accumulateinterest();
         sac.accumulateinterest();
         sac.accumulateinterest();
         std::cout<<sac.getbalance()<<std::endl;
    return 0;
}
