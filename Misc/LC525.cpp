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

int findMaxLength(vector<int> &nums)
{
    map<int, int> mp;
    int sum = 0;
    int ans = 0;
    mp[0] = -1;
    int n = nums.size();

    for (int i = 0; i < n; i++)
    {
        if (nums[i] == 0)
        {
            sum--;
        }
        else
        {
            sum++;
        }

        if (mp.find(sum) != mp.end())
        {
            int len = i - mp[sum];
            ans = max(ans, len);
        }
        else
        {
            mp[sum] = i;
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {0, 1};
    cout << findMaxLength(nums) << endl;
    return 0;
}