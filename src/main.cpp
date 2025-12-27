#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0)); // Seed random number generator
    char playagain;
    
    do {
        int secret = rand() % 100 + 1; //Random number between 1-100
        int guess;
        int attempts = 0;
    

    cout << "Guess a number between 1 and 100:\n";
    
    do {
        cout << " Enter guess:  ";
        cin >> guess;
        attempts++;
    
        if (guess > secret) {
                cout << " Guess Too High! \n";
            } else if (guess < secret) {
                cout << " Guess Too Low! \n";
            } else {
                cout << " Correct! Attempts: " << attempts << endl;
            }
         } while (guess != secret);
        
         cout << "Play again? (y/n): ";
            cin >> playagain;

    } while (playagain == 'y' || playagain == 'Y');

        cout << "Thanks for playing!\n";
         return 0;
}      