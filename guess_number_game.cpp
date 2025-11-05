#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    int difficulty, max_range, secret, guess, lives = 6;
    char play_again;

    choice:
    do {
        cout << "\nWelcome to Kalu's Guessing Game!\n";
        cout << "Choose difficulty:\n1. Easy (1-10)\n2. Intermediate (1-100)\n3. Hard (1-1000)\n0. To quit\nEnter choice: ";
        cin >> difficulty;

        switch(difficulty) {
            case 0: return 1;
            case 1: max_range = 10; break;
            case 2: max_range = 100; break;
            case 3: max_range = 1000; break;
            default: cout << "Invalid choice. \n"; goto choice;
        }
        
        srand(time(0));
        secret = rand() % max_range + 1;
        lives = 6;

    cout << "I'm thinking of a number between 1 and " << max_range << ". You have " << lives << " Guesses.\n";
    

        while (lives > 0) {
            cout << "Enter your guess: ";
            cin >> guess;

            if (guess > max_range || guess < 1){
                cout << "Out of range. Please enter a number between 1 and "<< max_range <<".\n";
                continue;}
    
            if (guess == secret) {
                cout << "Correct! You guessed it.\n";
                break;
            } else if (guess < secret) {
                cout << "Too low.\n";
            } else {
                cout << "Too high.\n";
            }

            lives--;
            cout << "Guesses left: " << lives << "\n";

            if (lives == 0) {
                cout << " Game over. The number was " << secret << ".\n";
            }
         
    }

        cout << "Play again? (Type Y to continue or any other key to exit): ";
        cin >> play_again;
    } while (play_again == 'Y' || play_again == 'y');

    cout << "Thanks for playing\n";
    return 0;
}
