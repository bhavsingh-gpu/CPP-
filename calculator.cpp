#include <iostream>
#include <cmath>

int main () {

 int Input1 , Input2 , result ;
 char Output ;

 std::cout << "Enter a value for Input 1 : \n"  ;
 std::cin >> Input1; 

 std::cout << "Enter a value for Input 2 : \n "  ;
 std::cin >> Input2; 

 std::cout << "Enter what Action you want to perform (+ - * /) : \n "  ;
 std::cin >> Output;
 
 switch (Output)
 {
    case '+' :
    result = Input1 + Input2;
    std::cout  << "The addition of both inputs is : " << result;
    break;

    case '-':
    result = Input1 - Input2;
    std::cout  << "The addition of both inputs is : " << result ;
    break;

     case '*':
     result = Input1 * Input2;
    std::cout  << "The addition of both inputs is : " << result ;
    break;

     case '/':
     result = Input1 / Input2;
    std::cout  << "The addition of both inputs is : " << result  ;
    break;

 default:
   std::cout << "Enter a Valid operation or action to perform on the inputs !!";
    break;
 }



}