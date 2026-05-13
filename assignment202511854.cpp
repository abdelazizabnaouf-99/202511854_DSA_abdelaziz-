#include <iostream>
#include <vector>

int main() {
    const int chosenNumber = 7;          // already chosen number
    int userGuess;                        // variable for user's guess
    std::vector<int> allGuesses;          // array (list) to store all attempts

    std::cout << "I have chosen a number between 1 and 100 (for example).\n";

    // While loop: runs until user guesses correctly
    while (true) {
        std::cout << "Enter your guess: ";
        std::cin >> userGuess;

        // Save the guess into the vector
        allGuesses.push_back(userGuess);

        // Compare guess with chosen number
        if (userGuess > chosenNumber) {
            std::cout << "Too high\n";
        } else if (userGuess < chosenNumber) {
            std::cout << "Too low\n";
        } else {
            std::cout << "Correct\n";
            break;  // exit the loop when correct
        }
    }

    // After loop finishes, display all stored guesses
    std::cout << "\nAll your guesses were:\n";
    for (size_t i = 0; i < allGuesses.size(); ++i) {
        std::cout << allGuesses[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
