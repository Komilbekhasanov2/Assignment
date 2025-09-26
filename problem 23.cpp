#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    string ranks[] = {"Ace", "2", "3", "4", "5", "6", "7", "8", "9", "10", "Jack", "Queen", "King"};
    string suits[] = {"Clubs", "Diamonds", "Hearts", "Spades"};
    int rankIndex = rand() % 13;  // 0-12
    int suitIndex = rand() % 4;   // 0-3
    cout << "The card is " << ranks[rankIndex] << " of " << suits[suitIndex] << endl;
    return 0;
}
