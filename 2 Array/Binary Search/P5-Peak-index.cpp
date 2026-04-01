#include <iostream>
using namespace std;

int Peakindex(int arr[], int n)
{
    int start = 0, end = n - 1, mid;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] > arr[mid - 1] && arr[mid] > arr[mid + 1])
        {
            return mid; // Peak Element Found
        }
        else if (arr[mid] > arr[mid - 1])
        {
            start = mid + 1; // Move Right side
        }
        else
        {
            end = mid - 1; // Move left Side
        }
    }
    return -1; // if Not Present
}

int main()
{
    int arr[1000], n;
    cout << "Enter the size of Array : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int x = Peakindex(arr, n);
    cout << "Peak Index   :" << x<< endl ; 
    cout << "Peak Element :" << arr[x];

    return 0;
}