#include <iostream>
using namespace std;

int searchInsert(int arr[], int n, int key)
{

    int start = 0, end = n - 1, ans = n, mid;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            ans = mid;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            ans = mid;
            end = mid - 1;
        }
    }
    return ans;
}

int main()
{

    int arr[1000];
    int n;
    cout << "Enter Size of Array : ";
    cin >> n;

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int key;
    cout << "Enter Element to be Positioned : ";
    cin >> key;
    cout << searchInsert(arr, n, key);

    return 0;
}