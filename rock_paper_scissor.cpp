#include <iostream> 
#include <random>

void GameEngine(int i){

        int PS;

    std::cout << "Player Selection :  " << '\n' << "1. ROCK" << '\n' << "2. PAPER" << '\n' << "3. SCISSOR" << '\n' ;
    std::cin >> PS ;

    switch (PS)
    {
    case 1: //ROCK
        std::cout << "Player has selected ROCK!";

        if (i == 2)
        {
              std::cout << "Player lost :( ";
            
        }
        else if (i == 3)
        {
            std::cout << "Player won :) ";
        }
        
        else{

            std::cout << "Play Again!!";  
        }
        
        break;

    case 2: //PAPER
        std::cout << "Player has selected PAPER!";

        if (i == 3)
        {
              std::cout << "Player lost :( ";
            
        }
        else if (i == 1)
        {
            std::cout << "Player won :) ";
        }
        
        else{

            std::cout << "Play Again!!";  
        }

        break;

    case 3: //SCISSOR
        std::cout << "Player has selected SCISSOR!";

        if (i == 1)
        {
              std::cout << "Player lost :( ";
            
        }
        else if (i == 2)
        {
            std::cout << "Player won :) ";
        }
        
        else{

            std::cout << "Play Again!!";  
        }

        break;

    default:
        break;
    }


}

void rock(int i){

    if (i == 1)
    {
    
        std::cout << "It is ROCK !!!!";
    }

}

void paper(int i){

    if (i == 2)
    {
        std::cout << "It is PAPER !!!";

    }
    
}

void scissor(int i){

    if (i == 3)
    {
        std::cout << "It is SCISSOR !!!";
    }
    
}

int SelectionEngine(){

    int i;

    std::random_device RPS;
    std::mt19937 gen(RPS());
    std::uniform_int_distribution <> dist(1,3);

    i = dist(gen);

    rock(i);
    paper(i);
    scissor(i);

    GameEngine(i);

    return i;
}


int main(){

    SelectionEngine();

    return 0;
}