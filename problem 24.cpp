#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    int randomNum = 10 + rand() % 90;
    int guess;
    cout << "Enter your prediction (two-digit number): ";
    cin >> guess;
    cout << "Generated number: " << randomNum << endl;
    if (guess == randomNum) {
        cout << "Accuracy: 100%" << endl;
    } else {
        int randTens = randomNum / 10, randOnes = randomNum % 10;
        int guessTens = guess / 10, guessOnes = guess % 10;
        if (randTens == guessTens || randTens == guessOnes ||
            randOnes == guessTens || randOnes == guessOnes) {
            cout << "Accuracy: 50%" << endl;
            } else {
                cout << "Accuracy: 0%" << endl;
            }
    }
    return 0;
}
