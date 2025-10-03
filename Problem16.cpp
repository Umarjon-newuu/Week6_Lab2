#include <iostream>
using namespace std;

void printMatrix(int n) {
    int value = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << value << "\t";
            value++;
        }
        cout << endl;
    }
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << n << "x" << n << " matrix:" << endl;
    printMatrix(n);

    return 0;
}
