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

int longestSubarray(vector<int> &nums)
{
    int n = nums.size();
    vector<int> l(n, 1);
    vector<int> r(n, 1);

    for (int i = 1; i < n; i++)
    {
        if (nums[i] >= nums[i - 1])
        {
            l[i] = l[i - 1] + 1;
        }
    }

    for (int i = n - 2; i >= 0; i--)
    {
        if (nums[i] <= nums[i + 1])
        {
            r[i] = r[i + 1] + 1;
        }
    }

    int ans = *max_element(l.begin(), l.end());
    for (int i = 0; i < n; i++)
    {
        int lf = 0;
        int ri = 0;

        if (i > 0)
        {
            lf = l[i - 1];
        }

        if (i < n - 1)
        {
            ri = r[i + 1];
        }

        ans = max(ans, max(lf + 1, ri + 1));
        if (i > 0 && i < n - 1 && nums[i - 1] <= nums[i + 1])
        {
            ans = max(ans, lf + 1 + ri);
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 3, 10, 4, 5, 6};
    cout << "Length of longest subarray: " << longestSubarray(nums) << endl;
    return 0;
}