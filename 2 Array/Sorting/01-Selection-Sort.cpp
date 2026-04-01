// Selection sort

#include <iostream>
#include <algorithm>
using namespace std;

// int main()
// {

//     int arr[6] = {25, 35, 65, 45, 98, 26};
//     int i, j;
//     for (i = 0; i < 5; i++)
//     {

//         int index = i;
//         for (j = i + 1; j < 6; j++)
//         {
//             if (arr[j] < arr[index])
//             {
//                 index = j;
//             }
//         }
//         swap(arr[i], arr[index]);
//     }
//     for (int i = 0; i < 6; i++)
//     {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }

// Using Functions

void SelectionSort(int arr[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < n; j++)
        {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }
        swap(arr[i], arr[minIndex]);
    }
}

int main()
{

    int arr[1000];
    int n;
    cout << "Enter Size Of Array : ";
    cin >> n;
    cout << "Unsorted Array : ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    SelectionSort(arr, n);

    cout << "Sorted Array : ";

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}
