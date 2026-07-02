#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(static_cast<unsigned int>(time(0))); // seed random generator

    int lowerBound = 1;
    int upperBound = 100;
    int secretNumber = lowerBound + rand() % (upperBound - lowerBound + 1);

    int guess;
    int attempts = 0;

    cout << "===== Number Guessing Game =====" << endl;
    cout << "I'm thinking of a number between " << lowerBound
         << " and " << upperBound << ". Try to guess it!" << endl;

    do {
        cout << "\nEnter your guess: ";
        cin >> guess;
        attempts++;

        if (guess > secretNumber) {
            cout << "Too high! Try again." << endl;
        } else if (guess < secretNumber) {
            cout << "Too low! Try again." << endl;
        } else {
            cout << "\nCongratulations! You guessed the number "
                 << secretNumber << " correctly in " << attempts
                 << " attempts!" << endl;
        }

    } while (guess != secretNumber);

    return 0;
}