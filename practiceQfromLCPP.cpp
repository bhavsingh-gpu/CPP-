//Write a function called doubleNumber() that takes one integer parameter.
// The function should return double the value of the parameter.
#include <iostream>


int doubleNumber(){

    std::cout << "Enter a value for number :" << '\n';
    int number ;
    std::cin >> number ;


    std::cout << "The Double of the given number is " << number * 2 << '\n' ;
    return number ;

}


int main (){


    doubleNumber();

    std::cout << "this is the expected answer by using user-define function to double a number without passing arguments!!" << '\n';


    return 0;


}