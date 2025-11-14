#include <iostream>
using namespace std;

void sortArray(int arr[], int n, bool descending = false) 
{
    for (int i = 0; i < n - 1; i++) 
    {
        for (int j = 0; j < n - 1 - i; j++) 
        {
            if (descending) 
            {
                if (arr[j] < arr[j + 1]) 
                {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
                }
            }
            else 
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
}


void printArray(int arr[], int n) 
{
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

int main() 
{
    int arr[10] = { 5, 2, 9, 1, 7, 3, 8, 0, 6, 4 };
    int n = 10;

    cout << "Initial array:\n";
    printArray(arr, n);

    cout << "\nSort by ascending:\n";
    sortArray(arr, n); 
    printArray(arr, n);

    cout << "\nSorting in descending order:\n";
    sortArray(arr, n, true);
    printArray(arr, n);

    return 0;
}
