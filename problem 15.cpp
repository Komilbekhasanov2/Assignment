#include <iostream>
using namespace std;
int main() {
    int today, daysAfter;
    cout << "Enter today's number (0=Sunday, 1=Monday, ..., 6=Saturday): ";
    cin >> today;
    cout << "Enter the number of days after today: ";
    cin >> daysAfter;
    string days[] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    if (today < 0 || today > 6) {
        cout << "Invalid input!" << endl;
        return 0;
    }
    int futureDay = (today + daysAfter) % 7;
    cout << "Today is " << days[today]
         << " and the future day is " << days[futureDay] << endl;
    return 0;
}
