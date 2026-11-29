
#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n, x;
    int a[100];

    cout << "Enter the degree of polynomial: ";
    cin >> n;

    cout << "Enter coefficients from highest to lowest degree: ";
    for (int i = 0; i <= n; i++) {
        cin >> a[i];
    }

    cout << "Enter the value of x: ";
    cin >> x;

    int result = a[0];

    for (int i = 1; i <= n; i++) {
        result = result * x + a[i];
    }

    cout << "Value of polynomial = " << result;

    return 0;
}
