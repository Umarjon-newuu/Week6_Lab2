#include <iostream>
using namespace std;

double pi = 3.14;
double e  = 2.71;


double power(double base, int exp) {
    double result = 1;
    for (int i = 0; i < exp; i++) {
        result *= base;
    }
    return result;
}
    double mySqrt(double x) {
    if (x == 0) return 0;
    double guess = x;
    for (int i = 0; i < 50; i++) {
        guess = 0.5 * (guess + x / guess);
    }
    return guess;
}

double seriesA(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += pi / power(2, i);
    }
    return sum;
}

double seriesB(int n) {
    double product = 1;
    for (int i = 1; i <= n; i++) {
        double ipow = power(i, 2);
        double frac = 1;
        for (int k = 0; k < 7; k++) {
            frac *= i;
            frac = mySqrt(frac);
        }
        product *= (pi / 2.0) * (ipow * frac);
    }
    return product;
}
double seriesC(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        double term = power(-2, i) / (2 * pi + i);
        sum += term;
    }
    return sum;
}

double seriesD(int n) {
    double sum = 0;
    for (int i = 1; i <= n; i++) {
        sum += (2 * i * pi) / power(e, i);
    }
    return mySqrt(sum);
}

int main() {
    int n;
    cout << "Enter n- ";
    cin >> n;

    cout << "Series A = " << seriesA(n) << endl;
    cout << "Series B = " << seriesB(n) << endl;
    cout << "Series C = " << seriesC(n) << endl;
    cout << "Series D = " << seriesD(n) << endl;

    return 0;
}
