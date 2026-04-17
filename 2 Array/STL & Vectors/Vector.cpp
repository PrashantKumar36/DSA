#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{

    // Creating Vector . All ways

    vector<int> v1; // Size of this vector is Zero
    vector<int> v2(5);
    vector<int> v3(5, 98);
    vector<int> v4 = {10, 20, 30};
    vector<int> v5(v4); // Copying v4 to v5

    // Iterating Over vectors

    // 1 . Index Based

    // for (int i = 0; i < v4.size(); i++)
    // {
    //     cout << v4[i] << " ";
    // }
    // cout << endl;

    // for (int i = 0; i < v1.size(); i++)
    // {
    //     cout << v1[i] << " ";
    // }
    // cout << endl;
    // for (int i = 0; i < v2.size(); i++)
    // {
    //     cout << v2[i] << " ";
    // }
    // cout << endl;
    // for (int i = 0; i < v3.size(); i++)
    // {
    //     cout << v3[i] << " ";
    // }
    // cout << endl;
    // for (int i = 0; i < v5.size(); i++)
    // {
    //     cout << v5[i] << " ";
    // }
    // cout << endl;

    // 2 . Range based

    for (int x : v4)
    {
        cout << x << " ";
    }
    // x is integer and it will go from v4[0] to v4[end]. To stop any iteration , use break||
    // x is being copied by value . Original value is unchanged
    // We can write auto instead of integer. compiler will detect the data type itself .
    cout << endl;

    for (auto x : v3)
    {
        cout << x << " ";
    }

    // Removing values From a vector

    v4.pop_back();            // remove from the end
    v3.clear();               // remove all
    v5.erase(v5.begin() + 2); // removing the element v5[2]

    for (auto x : v3)
    {
        cout << x << " ";
    }
    cout << endl;

    for (auto x : v4)
    {
        cout << x << " ";
    }
    cout << endl;
    for (auto x : v5)
    {
        cout << x << " ";
    }
    cout << endl;

    // Accessing at a Position
    cout << v1.empty() << endl;
    cout << v2.empty() << endl;
    cout << v3.front() << endl;
    cout << v4.back() << endl;

    // The Problem with Front after using clear || It does not actually "erase" the
    // data from RAM—it just tells the vector to ignore it.

    // Sorting

    vector<int> v6 = {65, 98, 25, 34, 68, 84, 65};
    // sort(v6.begin() , v6.end());           // Ascending Order
    sort(v6.begin(), v6.end(), greater<int>()); // Descending Order
    for (int x : v6)
    {
        cout << x << " ";
    }

    

    return 0;
}