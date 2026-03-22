#include <iostream>
using namespace std;

double power(double base, int exp) {  // recursive function
    if (exp == 0) return 1;           // base case: anything^0 = 1
    if (exp < 0)                      // handle negative exponent
        return 1 / power(base, -exp);
    return base * power(base, exp - 1); // recursive call
}

int main() {
    double base;
    int exp;
    cout << "Enter base: ";
    cin >> base;
    cout << "Enter exponent: ";
    cin >> exp;
    cout << base << "^" << exp << " = " << power(base, exp) << endl;
    return 0;
}