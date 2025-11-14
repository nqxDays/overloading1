#include <iostream>
using namespace std;

const int SIZE = 100;
const int WINDOW = 10;


int findMinSumPos(int arr[], int index, int minPos, int minSum) 
{
    if (index > SIZE - WINDOW) 
        return minPos;

    int currentSum = 0;
    for (int i = 0; i < WINDOW; i++)
        currentSum += arr[index + i];

    if (currentSum < minSum) 
    {
        minSum = currentSum;
        minPos = index;
    }

    return findMinSumPos(arr, index + 1, minPos, minSum); 
}

int main() 
{
    int arr[SIZE];
    srand(time(0));

    for (int i = 0; i < SIZE; i++)
        arr[i] = rand() % 100;


    int initialSum = 0;
    for (int i = 0; i < WINDOW; i++) initialSum += arr[i];
    int pos = findMinSumPos(arr, 0, 0, initialSum);

    cout << "A sub-set of 10 numbers with the minimum sum starts from position: " << pos << endl;
    cout << "The sum of these 10 numbers = ";
    int sum = 0;
    for (int i = pos; i < pos + WINDOW; i++) 
    {
        sum += arr[i];
        cout << arr[i] << " ";
    }
    cout << " -> " << sum << endl;

    return 0;
}
