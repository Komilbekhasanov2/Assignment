#include <iostream>
using namespace std;
int main() {
    int a;
    cout << "Enter a three-digit number: ";
    cin >> a;
    if (a >= 100 && a <= 999) {
        int first = a / 100;
        int last = a % 10;
        if (first == last)
            cout << a << " is a palindrome number";
        else
            cout << a << " is not a palindrome number";
    }
    else {
        cout << a << " is not a three-digit number";
    }
    return 0;
}
