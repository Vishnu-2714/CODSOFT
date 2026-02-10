
#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));
    int number = rand() % 100 + 1;
    int guess;

    cout << "Task 1: Guess the number between 1 and 100" << endl;

    do {
        cout << "Enter your guess: ";
        cin >> guess;

        if (guess > number)
            cout << "Too high!" << endl;
        else if (guess < number)
            cout << "Too low!" << endl;
        else
            cout << "Correct! You guessed the number." << endl;

    } while (guess != number);

    return 0;
}
