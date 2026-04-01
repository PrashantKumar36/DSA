#include <iostream>
using namespace std;

int sqrt(int x)
{
    int start = 1, end = x, ans, mid;
    if (x < 2)
    {
        return x;
    }
    while (start <= end)
    {
        mid = start + (end - start) / 2;
        // if (mid * mid == x)
        // {
        //     return mid;
        // }
        // else if (mid * mid < x)
        // {
        //     ans = mid;
        //     start = mid + 1;
        // }
        if (mid == x / mid)
        {
            return mid;
        }
        else if (mid < x / mid)
        {
            ans = mid;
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
    int n;
    cout << "Enter a number : ";
    cin >> n;
    cout << "Square root of the number is : " << sqrt(n);
    return 0;
}