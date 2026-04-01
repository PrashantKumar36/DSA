#include <iostream>
#include <climits>
using namespace std;

int findLargest(int arr[], int n)
{
    int ans = INT_MIN;
    for (int i = 0; i < 6; i++)
    {
        if (arr[i] > ans)
            ans = arr[i];
    }
    return ans;
}

int findSecondLargest(int arr[], int n)
{
    int ans = findLargest(arr, n);
    int Second = INT_MIN;
    for (int i = 0; i < 6; i++)
    {
        if (arr[i] != ans)
            Second = max(Second, arr[i]);
    }
    return Second;
}

int main()
{

    int arr[6] = {10, 30, 40, 50, 60, 70};

    // int ans = INT_MIN;

    // // Largest Element
    // for (int i = 0; i < 6; i++)
    // {
    //     if (arr[i] > ans)
    //         ans = arr[i];
    // }

    // // Second Largest
    // int Second = INT_MIN;
    // for (int i = 0; i < 6; i++)
    // {
    //     if (arr[i] != ans)
    //         Second = max(Second, arr[i]);
    // }

    int large = findLargest(arr, 6);
    int Second = findSecondLargest(arr, 6);

    cout << "Largest Element is : " << large << endl;
    cout << "Second Largest Element is : " << Second;
    return 0;
}