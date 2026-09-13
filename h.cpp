#include <iostream>
#include <cstdlib>
#include <ctime>

int main() {
    std::srand(static_cast<unsigned int>(std::time(0))); // Seed the random number generator
    int target = std::rand() % 100 + 1; // Random number between 1 and 100
    int guess = 0;
    int attempts = 0;

    std::cout << "Welcome to Guess the Number!" << std::endl;
    std::cout << "I have chosen a number between 1 and 100. Try to guess it!" << std::endl;

    while (guess != target) {
        std::cout << "Enter your guesss: ";
        std::cin >> guess;
        attempts++;

        if (guess > target) {
            std::cout << "Too high! Try again." << std::endl;
        } else if (guess < target) {
            std::cout << "Too low! Try again." << std::endl;
        } else {
            std::cout << "Congratulations! You guessed the number in " << attempts << " attempts." << std::endl;
        }
    }

    return 0;
}
