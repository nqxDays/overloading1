#include <iostream>
using namespace std;


void printStars(int N) 
{
    if (N <= 0) return;      
    cout << "*";
    printStars(N - 1);       
}

int main() {
    int N;
    cout << "Enter the number of stars: ";
    cin >> N;

    printStars(N);            
    cout << endl;

    return 0;
}
