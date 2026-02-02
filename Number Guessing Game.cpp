#include <iostream>
#include <cstdlib>  // For rand(), srand()
#include <ctime>    // For time()

int main() {
    std::srand(std::time(nullptr));  // Seed random generator
    
    int secret_number = std::rand() % 100 + 1;
    int guess = 0;
    
    std::cout << "Guess the number between 1 and 100!" << std::endl;
    
    while (guess != secret_number) {
        std::cout << "Enter your guess: ";
        std::cin >> guess;
        
        if (guess < secret_number) {
            std::cout << "Too low! Try higher." << std::endl;
        } else if (guess > secret_number) {
            std::cout << "Too high! Try lower." << std::endl;
        } else {
            std::cout << "Correct! You guessed it." << std::endl;
        }
    }
    
    std::cout << "Game over." << std::endl;
    return 0;
}