#include <iostream>
using namespace std;

int main()
{

    int n;
    cout << "Enter the number : ";
    cin >> n;
    int arr[1000];

    // Initialize  First and Second Element
    arr[0] = 0, arr[1] = 1;

    // Loop will start from i=2 until n-1 ;

    for (int i = 2; i < n; i++)
    {
        arr[i] = arr[i - 1] + arr[i - 2];
    }

    // Printing all Elements
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " "; 
    }
    cout << endl ;
    // Printing the nth Element
    cout << n << "th number is :  " << arr[n - 1];
    return 0;
}