#include <iostream>
#include <string>

// Function to print the game's introduction
void PrintIntroduction() {
    std::cout << "---------------------------------------------------------------------------\n";
    std::cout << "-- Welcome to the Cave Adventure!\\n";
    std::cout << "-- You find yourself in a dark cave. There is a path to the left and right.\\n";
    std::cout << "-- What do you do?\\n";
    std::cout << "---------------------------------------------------------------------------\n";
}

// Function to handle the first scenario
void CaveEntrance() {
    int PlayerChoice;

    std::cout << "\\n";
    std::cout << "1. Go left.\\n";
    std::cout << "2. Go right.\\n";
    std::cout << "Enter your choice (1 or 2): ";
    std::cin >> PlayerChoice;

    // Use a switch statement to handle different choices
    switch (PlayerChoice) {
        case 1:
            std::cout << "\\n* You chose to go left. A goblin attacks you! You lose the game.\\n";
            break;
        case 2:
            std::cout << "\\n* You chose to go right. You found a treasure chest and survived!\\n";
            // You can add more story or function calls here for a deeper game
            break;
        default:
            std::cout << "\\n* Invalid choice. You wander aimlessly and starve to death. Game over.\\n";
            break;
    }
}

int main() {
    PrintIntroduction();
    CaveEntrance();

    // The game ends after the first scenario in this simple example
    std::cout << "\\nPress any key to exit.\\n";
    std::cin.ignore(); // Clears the input buffer
    std::cin.get();    // Waits for a key press
    return 0;
}
