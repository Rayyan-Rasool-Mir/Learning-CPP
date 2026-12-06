#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <queue>
#include <stack>
#include <set>
#include <map>
#include <unordered_map>
#include <unordered_set>
#include <deque>
#include <numeric>
#include <cmath>
#include <climits>
using namespace std;

vector<int> resultArray(vector<int> &nums)
{
    vector<int> arr1 = {nums[0]};
    vector<int> arr2 = {nums[1]};
    int n = nums.size();

    for (int i = 2; i < n; i++)
    {
        if (arr1[arr1.size() - 1] > arr2[arr2.size() - 1])
        {
            arr1.push_back(nums[i]);
        }
        else
        {
            arr2.push_back(nums[i]);
        }
    }
    arr1.insert(arr1.end(), arr2.begin(), arr2.end());
    return arr1;
}

int main()
{
    vector<int> nums = {3, 5, 2, 4, 1};
    vector<int> result = resultArray(nums);
    for (int num : result)
    {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}