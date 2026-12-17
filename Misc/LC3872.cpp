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

int longestArithmetic(vector<int> &nums)
{
    int n = nums.size();
    if (n <= 2)
    {
        return n;
    }

    vector<int> left(n);
    vector<int> right(n);

    left[0] = 1;
    for (int i = 1; i < n; i++)
    {
        if (i == 1)
        {
            left[i] = 2;
        }
        else if (nums[i] - nums[i - 1] == nums[i - 1] - nums[i - 2])
        {
            left[i] = left[i - 1] + 1;
        }
        else
        {
            left[i] = 2;
        }
    }

    right[n - 1] = 1;
    for (int i = n - 2; i >= 0; i--)
    {
        if (i == n - 2)
        {
            right[i] = 2;
        }
        else if (nums[i + 1] - nums[i] == nums[i + 2] - nums[i + 1])
        {
            right[i] = right[i + 1] + 1;
        }
        else
        {
            right[i] = 2;
        }
    }

    int ans = *max_element(left.begin(), left.end());

    for (int i = 0; i < n; i++)
    {
        if (i > 0)
        {
            ans = max(ans, left[i - 1] + 1);
        }

        if (i < n - 1)
        {
            ans = max(ans, right[i + 1] + 1);
        }

        if (i > 0 && i < n - 1)
        {
            long long diff = 1ll * nums[i + 1] - nums[i - 1];

            if (diff % 2 == 0)
            {
                long long d = diff / 2;
                int lf = 1;
                int ri = 1;

                if (i > 1 && 1ll * nums[i - 1] - nums[i - 2] == d)
                {
                    lf = left[i - 1];
                }

                if (i + 2 < n && nums[i + 2] - nums[i + 1] == d)
                {
                    ri = right[i + 1];
                }

                ans = max(ans, lf + 1 + ri);
            }
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 3, 4, 5};
    int result = longestArithmetic(nums);
    cout << "The length of the longest arithmetic subarray is: " << result << endl;
    return 0;
}