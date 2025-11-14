#include <iostream>
using namespace std;

int max(int arr[], int n) 
{
    int mx = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > mx) mx = arr[i];
    return mx;
}


int max(int arr[][3], int rows, int cols) 
{
    int mx = arr[0][0];
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++)
            if (arr[i][j] > mx) mx = arr[i][j];
    return mx;
}

int max(int arr[][2][2], int dim1, int dim2, int dim3) 
{
    int mx = arr[0][0][0];
    for (int i = 0; i < dim1; i++)
        for (int j = 0; j < dim2; j++)
            for (int k = 0; k < dim3; k++)
                if (arr[i][j][k] > mx) mx = arr[i][j][k];
    return mx;
}


int max(int a, int b) 
{
    return (a > b) ? a : b;
}


int max(int a, int b, int c) 
{
    return max(max(a, b), c);
}

int main() 
{

    int arr1D[5] = { 3, 7, 2, 9, 5 };
    cout << "Maximum in a one-dimensional array: " << max(arr1D, 5) << endl;


    int arr2D[2][3] = { {1, 5, 3}, {7, 2, 6} };
    cout << "Maximum in a two-dimensional array: " << max(arr2D, 2, 3) << endl;


    int arr3D[2][2][2] = { {{1, 4}, {2, 8}}, {{5, 3}, {7, 6}} };
    cout << "Maximum in a three-dimensional array: " << max(arr3D, 2, 2, 2) << endl;


    int a = 10, b = 20;
    cout << "Maximum of two numbers: " << max(a, b) << endl;


    int x = 15, y = 25, z = 12;
    cout << "A maximum of three numbers: " << max(x, y, z) << endl;

    return 0;
}
