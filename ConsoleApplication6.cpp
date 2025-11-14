#include <iostream>
using namespace std;


int sumRange(int a, int b) 
{
    if (a > b) return 0;      
    return a + sumRange(a + 1, b); 
}

int main() {
    int a, b;
    cout << "Enter the start of the range (a): ";
    cin >> a;
    cout << "Enter the end of the range (b): ";
    cin >> b;

    int result = sumRange(a, b);
    cout << "The sum of the numbers from " << a << " to " << b << " = " << result << endl;

    return 0;
}
