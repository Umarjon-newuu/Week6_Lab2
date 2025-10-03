#include <iostream>
using namespace std;

bool isitpalindrome(int n) {
    int original = n;
    int reversed = 0;
    while (n > 0) {
        int digit = n % 10;
        reversed = reversed * 10 + digit;
        n /= 10;
    }
    return original == reversed;
}
int main() {
    int count = 0;
    int num = 2;

    while (count < 50) {
        if (num % 2 == 0 && isitpalindrome(num)) {
            cout << num << "\t";
            count++;

            if (count % 5 == 0)
                cout << endl;
        }
        num++;
    }

    return 0;
}
