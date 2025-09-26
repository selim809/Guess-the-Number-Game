#include <iostream>
#include <cstdlib>   // for rand() and srand()
#include <ctime>     // for time()
using namespace std;

int main() {
    // Generate random number
    srand(time(0));
    int number = rand() % 100 + 1; // random number between 1 and 100

    int guess;
    int tries = 0;

    cout << " Welcome to the Guess the Number Game!this game mad by eng : youssef selim" << endl;
    cout << "I have chosen a number between 1 and 100. Try to guess it!" << endl;

    // Loop until the user guesses the number
    do {
        cout << "Enter your guess: ";
        cin >> guess;
        tries++;

        if (guess > number) {
            cout << "Too high! Try again." << endl;
        }
        else if (guess < number) {
            cout << "Too low! Try again." << endl;
        }
        else {
            cout << " Congratulations! You guessed the number in "
                 << tries << " attempts." << endl;
        }

    } while (guess != number);

    return 0;
}
