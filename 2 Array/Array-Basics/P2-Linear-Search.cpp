//  searching an element in an array

#include <iostream>
using namespace std;

int main()
{

    int arr[6] = {15, 18, 19, 32, 66, 95};
    int index = -1; // if not found , return -1 as index
    int x;
    cout << "Enter the number to be searched : ";
    cin >> x;
    for (int i = 0; i < 6; i++)
    {
        if (arr[i] == x)
        {
            index = i;
            break;
        }
    }
    cout << "The Number is at " << index << "th position " << endl;
    return 0;
}