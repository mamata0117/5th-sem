#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

// Change these two functions to solve any equation
double f(double x) {
    return x * x - 2;      // f(x)
}

double df(double x) {
    return 2 * x;          // f'(x)
}

int main() {
    double x1, x2, e;

    cout << "Enter initial guess x1: ";
    cin >> x1;
    cout << "Enter e: ";
    cin >> e;

    cout << fixed << setprecision(6);
    cout << "\nx1\t\tx2\t\tf(x2)\n";

    do {
        if (df(x1) == 0) {
            cout << "Derivative is zero. Choose another guess.\n";
            return 0;
        }

        x2 = x1 - f(x1) / df(x1);

        cout << x1 << "\t" << x2 << "\t" << f(x2) << endl;

        x1 = x2;

    } while (fabs(f(x2)) > e);

    cout << "\nRoot = " << x2 << endl;
    return 0;
}