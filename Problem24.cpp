#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Check if a number is prime
bool isPrime(int number) {
    if (number <= 1) {
        return false;
    }
    for (int i = 2; i <= sqrt(number); i++) {
        if (number % i == 0) {
            return false;
        }
    }
    return true;
}

// Reverse the digits of a number
int reverseNumber(int number) {
    int reverseNumber = 0;
    while (number > 0) {
        int digit = number % 10;
        reverseNumber = reverseNumber * 10 + digit;
        number = number / 10;
    }
    return reverseNumber;
}

// Check if number is palindrome
bool isitpalindrome(int number) {
    int reversedNumber = reverseNumber(number);
    return (reversedNumber == number);
}

int main() {
    int count = 0;
    int n = 10;

    // Print first 100 numbers that satisfy conditions
    while (count < 100) {
        if (isPrime(n) && isPrime(reverseNumber(n)) && !isitpalindrome(n)) {
            cout << setw(8) << n;   // print with spacing
            count++;

            // Print 10 numbers per line
            if (count % 10 == 0) {
                cout << endl;
            }
        }
        n++;
    }

    return 0;
}
