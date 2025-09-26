#include <iostream>
using namespace std;
int main() {
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;
    switch (month) {
        case 1:
            cout << "In January there is: – New Year, 1 January";
            break;
        case 3:
            cout << "In March there is: – International Women’s Day, 8 March\n";
            cout << "– Navruz, 21 March";
            break;
        case 5:
            cout << "In May there is: – Memorial Day, 9 May";
            break;
        case 9:
            cout << "In September there is: – Independence Day, 1 September";
            break;
        case 10:
            cout << "In October there is: – Teachers’ Day, 1 October";
            break;
        case 12:
            cout << "In December there is: – Constitution Day, 8 December";
            break;
        case 2: case 4: case 6: case 7: case 8: case 11:
            cout << "In this month there are no fixed holidays.\n";
            cout << "There are Ramadan Hayit and Kurban Hayit but their dates change.";
            break;
        default:
            cout << "Invalid month number!";
    }
    return 0;
}
