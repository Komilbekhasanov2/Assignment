#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    char g;
    int my_rand;
    srand((unsigned) time(NULL));
    while (1) {
        cout << "Please guess: is the number even or odd?\n";
        cout << " e - even\n o - odd\n q - quit\n";
        cin >> g;
        if (g == 'q') {
            cout << "Goodbye!\n";
            break;
        }
        my_rand = rand() % 20 + 1;
        if ((my_rand % 2 == 0 && g == 'e') || (my_rand % 2 == 1 && g == 'o')) {
            cout << "You WIN!\nThe number was " << my_rand << endl;
        } else {
            cout << "Game over!!!\nThe number was " << my_rand << endl;
        }
    }
    return 0;
}
