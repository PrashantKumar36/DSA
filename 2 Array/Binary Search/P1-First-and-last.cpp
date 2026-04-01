#include <iostream>
using namespace std;

int firstOccurrence(int arr[], int n, int key)
{

    int start = 0, end = n - 1, ans = -1;
    while (start <= end)
    {
        int mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            ans = mid;
            end = mid - 1;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return ans;
}
int lastOccurrence(int arr[], int n, int key)
{
    int start = 0, end = n - 1, ans = -1;
    while (start <= end)
    {
        int mid = start + (end - start) / 2;
        if (arr[mid] == key)
        {
            ans = mid;
            start = mid + 1;
        }
        else if (arr[mid] < key)
        {
            start = mid + 1;
        }
        else
        {
            end = mid - 1;
        }
    }
    return ans;
}

int main()
{
    int arr[1000];
    int n;
    cout << "Enter Size of Array : " ; 
    cin >> n;
    cout << "The Array is ";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int key;
    cout << "Enter Element to search : ";
    cin >> key;

    int first = firstOccurrence(arr, n, key);
    int last = lastOccurrence(arr, n, key);

    if (first == -1)
    {
        cout << "Element Not Found ";
    }
    else
    {
        cout << "first Occurrence index : " << first << endl;
        cout << "last Occurrence index : " << last << endl;
        cout << "Total count :" << (last - first) + 1 << endl;
    }
    return 0;
}