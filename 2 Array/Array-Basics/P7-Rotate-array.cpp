#include <iostream>
using namespace std;

void rotate(int arr[], int n)
{
    int last = arr[n - 1];
    for (int i = n - 2; i >= 0; i--)
    {
        arr[i + 1] = arr[i];
    }
    arr[0] = last;
}

int main()
{
    int arr[100] = {10, 20, 30, 40, 50, 60};
    int n = 6;

    rotate(arr, n);

    cout << "Rotated Array : ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}