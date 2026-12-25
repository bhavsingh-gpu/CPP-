/*We have to make three main functions 
withdraw() , deposit() , balance()*/

#include <iostream>

int amount , amount_of_deposit , amount_of_withdraw;

void logout(){

    std::cout << "User has logged out of the App !";

}

void user_balance(){

    std::cout << "This is the current balance of your account " << amount << '\n' ;

}

void deposit(){

    std::cout << "Enter the amount which the user wants to deposit :";
    std::cin >> amount_of_deposit;
    amount = amount + amount_of_deposit;

}

void withdraw() {

    std::cout << "How much amount will the user want to withdraw ?" ;
    std::cin >> amount_of_withdraw ;

    if (amount < amount_of_withdraw)
    {
        std::cout << "User cant withdraw the amount as the balance is insufficient !";
    }
    else{
    amount = amount - amount_of_withdraw;
   }
}

int main() {

   int  operation ;

do
   {
    std::cout << "What operation does the user wants to perform :" << '\n' << "1. Balance" << '\n' << "2. Deposit" << '\n' << "3. Withdraw" << '\n' << "4. Logout" << '\n';
    std::cin >> operation ;
   
    switch (operation)
    {
    case 1:
       user_balance();
        break;

    case 2:
       deposit();
        break;

    case 3:
       withdraw();
        break;

    case 4:
      logout();
      break;

    default:
      std::cout << "Invalid selection !!";
        break;
    }
} while (operation != 4);

}