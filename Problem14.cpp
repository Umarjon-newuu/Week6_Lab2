#include <iostream>
using namespace std;

double futureinvestmentvalue(double investmentamount, double monthlyinterestRate, int years) {
    double futurevalue = investmentamount;
    int months = years * 12;

    for (int i = 0; i < months; i++) {
        futurevalue *= (1 + monthlyinterestRate);
    }

    return futurevalue;
}

double nextt (double value) {
    return (int)(value * 100 + 0.5) / 100.0;
}

int main() {
    double investmentAmount, annualInterestRate;
    int years = 30;
    cout << "Enter investment amount: ";
    cin >> investmentAmount;
    cout << "Enter annual interest rate (for example: 9 for 9%): ";
    cin >> annualInterestRate;
    double monthlyInterestRate = annualInterestRate / 100.0 / 12.0;
    cout << "Year, Future Value" << endl;
    for (int i = 1; i <= years; i++) {
        double futureValue = futureinvestmentvalue(investmentAmount, monthlyInterestRate, i);
        cout << i << "\t" << nextt(futureValue) << endl;
    }

    return 0;
}
