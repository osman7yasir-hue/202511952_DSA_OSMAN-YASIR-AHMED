#include <iostream>
#include <vector>
using namespace std;

int main() {
    int chosenNumber = 7;   // Predefined number
    int userGuess;          // Store user's guess
    vector<int> guesses;    // Store all attempts

    cout << "Welcome to the Number Guessing Game!" << endl;

    // Loop until the correct number is guessed
    while (true) {
        cout << "Enter your guess: ";
        cin >> userGuess;

        // Store the guess
        guesses.push_back(userGuess);

        // Compare the guess with the chosen number
        if (userGuess > chosenNumber) {
            cout << "Too high" << endl;
        }
        else if (userGuess < chosenNumber) {
            cout << "Too low" << endl;
        }
        else {
            cout << "Correct!" << endl;
            break; // Exit loop when correct
        }
    }

    // Display all guesses
    cout << "\nAll guesses:" << endl;
    for (int i = 0; i < guesses.size(); i++) {
        cout << guesses[i] << endl;
    }

    return 0;
}