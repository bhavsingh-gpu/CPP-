#include <iostream>
#include <cmath>

int main(){

    double hypotenuse , height , base ;

   std::cout << "What is the height of your right angle triangle : \n" ; 
   std::cin >> height;

   std::cout << "What is the base of your right angle triangle : \n" ; 
   std::cin >> base;
   
    hypotenuse = sqrt(( height * height )+(base * base));


    std::cout << "The Hypotenuse of the given right angle triangle is " << hypotenuse ;

    return 0;

}