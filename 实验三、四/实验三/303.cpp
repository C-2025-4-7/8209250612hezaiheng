#ifndef MYTEMPERATURE_H
#define MYTEMPERATURE_H

double celsius_to_fah(double cel);
double fahrenheit_to_cels(double fah);

#endif


double celsius_to_fah(double cel) {
    return cel * 9.0 / 5.0 + 32;
}

double fahrenheit_to_cels(double fah) {
    return (fah - 32) * 5.0 / 9.0;
}
#include <iostream>
#include <iomanip>

using namespace std;

int main() {
    cout << "Celsius    Fahrenheit   |   Fahrenheit    Celsius" << endl;

    for (int c = 40; c >= 31; c--) {
        double f1 = celsius_to_fah(c);
        double f2 = 120 - (c - 40) * 10;
        double c2 = fahrenheit_to_cels(f2);

        cout << fixed << setprecision(2);
        cout << left << setw(10) << c
            << setw(12) << f1 << "  |   "
            << setw(12) << f2 << setw(10) << c2 << endl;
    }

    return 0;
}