#include <iostream>
#include <cstdlib>
#include <ctime>

void playGame(int range) {
    std::srand(static_cast<unsigned int>(std::time(0))); // Seed the random number generator
    int target = std::rand() % range + 1; // Random number between 1 and range
    int guess = 0;
    int attempts = 0;

    std::cout << "I have chosen a number between 1 and " << range << ". Try to guess it!" << std::endl;

    while (guess != target) {
        std::cout << "Enter your guess: ";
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
}

int main() {
    int range = 0;
    std::cout << "Welcome to Guess the Number!" << std::endl;
    std::cout << "Choose your difficulty level:" << std::endl;
    std::cout << "1. Easy (1-50)" << std::endl;
    std::cout << "2. Medium (1-100)" << std::endl;
    std::cout << "3. Hard (1-200)" << std::endl;
    std::cout << "Enter 1, 2, or 3: ";
    int choice;
    std::cin >> choice;

    switch (choice) {
        case 1:
            range = 50;
            break;
        case 2:
            range = 100;
            break;
        case 3:
            range = 200;
            break;
        default:
            std::cout << "Invalid choice. Defaulting to Medium (1-100)." << std::endl;
            range = 100;
    }

    playGame(range);
    return 0;
}
