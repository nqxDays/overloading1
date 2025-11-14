#include <iostream>
using namespace std;


double power(double a, int n) 
{
    if (n == 0)
        return 1;           
    if (n > 0)
        return a * power(a, n - 1); 
    else
        return 1 / power(a, -n);   
}

int main() 
{
    double base;
    int exponent;

    cout << "Enter the base: ";
    cin >> base;
    cout << "Enter the exponent: ";
    cin >> exponent;

    double result = power(base, exponent);
    cout << base << "^" << exponent << " = " << result << endl;

    return 0;
}