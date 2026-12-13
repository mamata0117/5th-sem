// Fixed Point Iteration Method
// To find a root of f(x) = cos(x) - 3x + 1 = 0
// Rewritten as x = g(x) = (1 + cos(x)) / 3

#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

float f(float x)
{
    return cos(x) - 3 * x + 1;
}

float g(float x)
{
    return (1 + cos(x)) / 3;
}

int main()
{
    float x0, x1, e;
    int i = 1;

    cout << "Enter initial guess x0: ";
    cin >> x0;
    cout << "Enter tolerable error: ";
    cin >> e;

    cout << fixed << setprecision(6);
    cout << "\nIter\tx0\t\tx1 = g(x0)\tf(x1)\n";

    do
    {
        x1 = g(x0);
        cout << i << "\t" << x0 << "\t" << x1 << "\t" << f(x1) << endl;

        if (fabs(x1 - x0) <= e)
            break;

        x0 = x1;
        i++;
    } while (true);

    cout << "\nRoot = " << x1 << endl;
    return 0;
}