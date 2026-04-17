#include <iostream>
using namespace std;

int kthPostiveIndex(int arr[], int n, int k)
{
    int start = 0, end = n - 1, ans, mid;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] - mid - 1 >= k)
        {
            ans = mid;
            end = mid - 1;
        }
        else
        {
            start = mid + 1;
        }
    }
    return ans + k  ; 
}

int main()
{
    int arr[100], n;
    cout << "Enter Size Of Array : ";
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int k;
    cout << "Enter kth missing number ";
    cin >> k;
    cout << kthPostiveIndex(arr, n, k);
    return 0;
}