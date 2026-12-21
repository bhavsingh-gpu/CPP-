#include <iostream>
#include <random>

int main() {
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(1, 1000); // inclusive: 1 to 6

    for (int i = 0; i < 5; ++i) {
        std::cout << dist(gen) << ' ';
    }
    std::cout << '\n';
}
