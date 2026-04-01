// Finding minimum and maximum element

#include <iostream>
#include <climits>
using namespace std;

int main()
{

    int arr[6] = {50, 30, 40, 20, 90, 85};


    int ans = INT_MAX;
    int res = INT_MIN;

    for (int i = 0; i < 6; i++)
    {
        if (arr[i] < ans)
            ans = arr[i];
    }
    cout << " minimum Element is : " << ans;

    for (int i = 0; i < 6; i++)
    {
        if (arr[i] > res)
            res = arr[i];
    }
    cout << " maximum  Element is : " << res;

    return 0;
}