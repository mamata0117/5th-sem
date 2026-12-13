
#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

float f(float x)
{
    return x*x*x - 4*x - 9;
}

int main()
{
    float x0, x1, x2, e;

    cout << "Enter e: ";
    cin >> e;

    cout << "Enter initial values: ";
    cin >> x0 >> x1;

    if (f(x0) * f(x1) >= 0)
    {
        cout << "Invalid initial values!";
        return 0;
    }

    cout << "\n";
    cout << "x0\t\t x1\t\t x2\n";
    cout << "-----------------------------------------\n";

    do
    {
        x2 = (x0 + x1) / 2;

        cout << fixed << setprecision(4);
        cout << x0 << "\t" << x1 << "\t" << x2 << endl;

        if (f(x0) * f(x2) < 0)
            x1 = x2;
        else
            x0 = x2;

    } while (fabs(x1 - x0) >= e);

    cout << "\nApproximate Root = " << x2 << endl;

    return 0;
}
