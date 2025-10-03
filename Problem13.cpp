#include <iostream>
using namespace std;

// Define the function required
int numberOfDaysInFebruary(int year) {
    if (year % 4 == 0 && year % 100 != 0 || year % 400 == 0) {
        return 29;  // Leap year
    } else {
        return 28;  // Non-leap year
    }
}

int main() {
    // Display the required range
    for (int year = 2100; year >= 1983; year--) {
        int daysInFebruary = numberOfDaysInFebruary(year);
        cout << "Year " << year << ": " 
             << daysInFebruary << " days in February" << endl;
    }

    return 0;
}
