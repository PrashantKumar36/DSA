#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int MissingNumber(vector<int> &nums)
{
    int n = nums.size();
    int expected_sum = (n * (n + 1)) / 2;
    int actual_sum = 0;

    for (int i = 0; i <n ; i++)
    {
        actual_sum += nums[i];
    }
    return expected_sum - actual_sum;
}

int main()
{

    vector<int> nums = {0, 1, 3, 4};
    cout << "Missing Number : " << MissingNumber(nums) << endl;
    return 0;
}