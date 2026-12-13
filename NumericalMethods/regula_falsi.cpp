#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double f(double x) {
    return x * x - 2;      // change this for other equations
}

int main() {
    double x1, x2, x3, e;

    cout << "Enter x1 and x2: ";
    cin >> x1 >> x2;
    cout << "Enter e: ";
    cin >> e;

    if (f(x1) * f(x2) > 0) {
        cout << "Invalid guesses: f(x1) and f(x2) must have opposite signs.\n";
        return 0;
    }

    cout << fixed << setprecision(6);
    cout << "\nx1\t\tx2\t\tx3\t\tf(x3)\n";

    do {
        x3 = (x1 * f(x2) - x2 * f(x1)) / (f(x2) - f(x1));

        cout << x1 << "\t" << x2 << "\t" << x3 << "\t" << f(x3) << endl;

        if (f(x1) * f(x3) < 0)
            x2 = x3;
        else
            x1 = x3;

    } while (fabs(f(x3)) > e);

    cout << "\nRoot = " << x3 << endl;
    return 0;
}