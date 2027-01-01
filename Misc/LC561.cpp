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

int arrayPairSum(vector<int> &nums)
{
    sort(nums.begin(), nums.end());
    int ans = 0;

    for (int i = 0; i < nums.size(); i += 2)
    {
        ans += nums[i];
    }
    return ans;
}

int main()
{
    vector<int> nums = {1, 4, 3, 2};
    cout << arrayPairSum(nums) << endl;
    return 0;
}