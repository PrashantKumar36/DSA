#include <iostream>
using namespace std;

int searchRotated(int arr[], int n, int target)
{
    int start = 0, end = n - 1, ans, mid;
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        if (arr[mid] == target)
        {
            return mid;
        }
        // check which half is sorted

        if (arr[start] <= arr[mid])
        {                                                  // Left Half is sorted
            if (arr[start] <= target && target < arr[mid]) // if Target is in between start and mid
                end = mid - 1;                             // Target in left Half
            else
                start = mid + 1; // Target in Right half
        }
        else
        {                                                // Right Half is Sorted
            if (arr[mid] < target && target <= arr[end]) // if Target is in between mid and end
                start = mid + 1;
            else
                end = mid - 1;
        }
    }
    return -1;

}

int main()
{

    int arr[] = {4, 5, 0, 1, 2, 3};
    int n = 5;
    int x;
    cout << "Enter a number to be searched : ";
    cin >> x;
    int index = searchRotated(arr, n, x);
    cout << index;

    return 0;
}