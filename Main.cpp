#include <iostream>

#include <random>


int getRandomNumber() {

    std::random_device rd;

    std::mt19937 gen(rd());

    std::uniform_int_distribution<> dis(0, 19*19);

    return dis(gen);

}


int main() {

    std::cout << getRandomNumber() << std::endl;

    return 0;

}