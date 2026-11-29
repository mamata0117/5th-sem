
#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

// Function to evaluate polynomial
double f(double x, double a[], int n) {
    double result = a[0];

    for (int i = 1; i <= n; i++) {
        result = result * x + a[i];
    }

    return result;
}

int main() {
    int n, i = 1;
    double x1, x2, x0, e;
    double a[11];

    cout << "Enter degree of polynomial: ";
    cin >> n;

    if (n < 1 || n > 10) {
        cout << "Invalid degree!";
        return 0;
    }

    cout << "Enter coefficients (highest to lowest): ";
    for (int j = 0; j <= n; j++) {
        cin >> a[j];
    }

    cout << "Enter initial values x1 and x2: ";
    cin >> x1 >> x2;

    cout << "Enter error tolerance: ";
    cin >> e;

    if (e <= 0 || f(x1, a, n) * f(x2, a, n) >= 0) {
        cout << "Invalid input or interval!";
        return 0;
    }

    cout << "\nIter\t x1\t\t x2\t\t x0\t\t f(x0)\n";

    do {
        x0 = (x1 + x2) / 2;

        cout << i << "\t"
             << fixed << setprecision(6)
             << x1 << "\t"
             << x2 << "\t"
             << x0 << "\t"
             << f(x0, a, n) << endl;

        if (f(x1, a, n) * f(x0, a, n) < 0)
            x2 = x0;
        else
            x1 = x0;

        i++;

    } while (fabs(x2 - x1) > e);

    cout << "\nApproximate Root = " << x0 << endl;

    return 0;
}
