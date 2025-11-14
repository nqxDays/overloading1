#include <iostream>
using namespace std;


void printArray(int arr[], int n) 
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}


void sortBetweenNegatives(int arr[], int n) 
{
    int left = -1, right = -1;


    for (int i = 0; i < n; i++) 
    {
        if (arr[i] < 0) 
        {
            left = i;
            break;
        }
    }


    for (int i = n - 1; i >= 0; i--) 
    {
        if (arr[i] < 0) 
        {
            right = i;
            break;
        }
    }

    if (left == -1 || right == -1 || left >= right) {
        cout << "There are not enough negative elements for sorting.\n";
        return;
    }


    for (int i = left + 1; i < right; i++) 
    {
        for (int j = left + 1; j < right - (i - left - 1); j++) 
        {
            if (arr[j] > arr[j + 1]) 
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() 
{
    const int N = 15;
    int arr[N];

    srand(time(0));


    for (int i = 0; i < N; i++)
        arr[i] = rand() % 41 - 20;

    cout << "Initial array:\n";
    printArray(arr, N);

    sortBetweenNegatives(arr, N);

    cout << "Array after sorting between extreme negatives:\n";
    printArray(arr, N);

    return 0;
}
