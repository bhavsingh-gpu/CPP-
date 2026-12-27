
#include <iostream>
#include <random>

void rock(int i){

    if (i == 1)
        std::cout << "ROCK!\n";
}

void paper(int i){

    if (i == 2)
        std::cout << "PAPER!\n";
}

void scissor(int i){

    if (i == 3)
        std::cout << "SCISSOR!\n";
}

void GameEngine(int i){

    int PS;

    std::cout << "\n========== PLAYER SELECTION ==========\n";
    std::cout << "1. ROCK\n";
    std::cout << "2. PAPER\n";
    std::cout << "3. SCISSOR\n";
    std::cout << "======================================\n";
    std::cout << "Enter your choice: ";
    std::cin >> PS;

    if (PS < 1 || PS > 3)
    {
        std::cout << "\nInvalid selection!\n";
        return;
    }

    std::cout << "\n--------------------------------------\n";
    std::cout << "Computer selected: ";

    rock(i);
    paper(i);
    scissor(i);

    std::cout << "\nPlayer selected: ";

    switch (PS)
    {
    case 1:
        std::cout << "ROCK!\n";

        if (i == 2)
            std::cout << "Player lost :(\n";
        else if (i == 3)
            std::cout << "Player won :)\n";
        else
            std::cout << "It's a DRAW!\n";

        break;

    case 2:
        std::cout << "PAPER!\n";

        if (i == 3)
            std::cout << "Player lost :(\n";
        else if (i == 1)
            std::cout << "Player won :)\n";
        else
            std::cout << "It's a DRAW!\n";

        break;

    case 3:
        std::cout << "SCISSOR!\n";

        if (i == 1)
            std::cout << "Player lost :(\n";
        else if (i == 2)
            std::cout << "Player won :)\n";
        else
            std::cout << "It's a DRAW!\n";

        break;
    }

    std::cout << "--------------------------------------\n";
}

int SelectionEngine(){

    int i;

    std::random_device RPS;
    std::mt19937 gen(RPS());
    std::uniform_int_distribution<> dist(1,3);

    i = dist(gen);

    GameEngine(i);

    return i;
}

int main(){

    int choice;

    do
    {
        SelectionEngine();

        std::cout << "\n============== GAME MENU ==============\n";
        std::cout << "1. PLAY AGAIN\n";
        std::cout << "2. CLOSE\n";
        std::cout << "=======================================\n";
        std::cout << "Enter your choice: ";

        std::cin >> choice;

    } while (choice != 2);

    std::cout << "\nThank you for playing ROCK PAPER SCISSORS!\n";
    std::cout << "============== GAME CLOSED ==============\n";

    return 0;
}
