#include <iostream> 
#include <random>

int main(){

    std::random_device seed;
    std::mt19937 gen(seed());

    std::uniform_int_distribution <> dist(1 , 100);


    int i  = dist(gen) ;
    int j , guess = 0;

    //std::cout << i this is just to see wether the int i is getting assinged the random value


    for (j = 0 ; guess != i ; j++)
    {
        std::cout << "What is your guess for the Random Number ??? " << '\n' ;
        std::cin >> guess ;

        if (guess == i)
        {
           std::cout << "Your guess is Correct !!";
        }
        else {

            if (guess < i)
            {
                std::cout << "Guess Higher!" << '\n';
            }
            else{

                std::cout << "Guess Lower!!" << '\n';
            }
            
        }
        
    }
    
    return 0;
}