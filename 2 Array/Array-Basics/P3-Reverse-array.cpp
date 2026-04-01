#include <iostream>
using namespace std;

int main()
{


    // Reverse an array

    int arr[6] = {15, 18, 19, 32, 66, 95};

    cout << "original Array : ";
    for (int i = 0; i < 6; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    // int temp[6];
    // int i = 5, j = 0;

    // while (i >= 0)
    // {
    //     temp[j] = arr[i];
    //     j++, i--;
    // }

    // cout <<"Reversed Array : " ;
    // for ( int j = 0 ; j<6 ; j++) {
    //     cout << temp[j] << " " ;
    // }

    // Another approach

    int i = 0, j = 5;
    while  ( i<j ) {
        swap(arr[i], arr[j]);
        i++ , j-- ; 
    }
    cout <<"Reversed Array : " ; 

    for ( int  i = 0 ; i < 6 ; i++) {
        cout << arr[i] << " "; 
    }
    // for ( int  j = 0 ; j < 6 ; i++) {
    //     cout << arr[j] << " "; 
    // }
    
    // for ( int  i = 0 ; i < 6 ; i++) {
    //     cout << arr[j] << " "; 
    // }
    
    // start and end can be used for best practices 

  
    return 0;
}