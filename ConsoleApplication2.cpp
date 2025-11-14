#include <iostream>
using namespace std;

void sortHalfArray(int arr[], int n) 
{
    int mid = n / 2;


    for (int i = 1; i < mid; i++) 
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] < key) 
        {  
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }


    for (int i = mid + 1; i < n; i++) 
    {
        int key = arr[i];
        int j = i - 1;
        while (j >= mid && arr[j] > key) 
        {  
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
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

    sortHalfArray(arr, n);

    cout << "After sorting:\n";
    printArray(arr, n);

    return 0;
}
