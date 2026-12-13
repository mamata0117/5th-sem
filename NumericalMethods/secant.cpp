// Secant Method
// To find a root of f(x) = x^3 - 2x - 5 = 0

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

float f(float x)
{
    return x * x * x - 2 * x - 5;
}

int main()
{
    float x0, x1, x2, f0, f1, f2, e;
    int i = 1;

    cout << "Enter first initial guess x0: ";
    cin >> x0;
    cout << "Enter second initial guess x1: ";
    cin >> x1;
    cout << "Enter tolerable error: ";
    cin >> e;

    cout << fixed << setprecision(6);
    cout << "\nIter\tx0\t\tx1\t\tx2\t\tf(x2)\n";

    do
    {
        f0 = f(x0);
        f1 = f(x1);

        if (f0 == f1)
        {
            cout << "Mathematical error: f(x0) = f(x1), division by zero.\n";
            return 1;
        }

        x2 = x1 - f1 * (x1 - x0) / (f1 - f0);
        f2 = f(x2);

        cout << i << "\t" << x0 << "\t" << x1 << "\t" << x2 << "\t" << f2 << endl;

        x0 = x1;
        x1 = x2;
        i++;
    } while (fabs(f2) > e);

    cout << "\nRoot = " << x2 << endl;
    return 0;
}