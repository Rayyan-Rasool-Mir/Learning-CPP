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

long long subArrayRanges(vector<int> &nums)
{
    int n = nums.size();

    long long ans = 0;

    for (int i = 0; i < n; i++)
    {
        int mn = nums[i];
        int mx = nums[i];

        for (int j = i; j < n; j++)
        {
            mn = min(mn, nums[j]);
            mx = max(mx, nums[j]);

            ans += abs(mx - mn);
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 3};
    long long result = subArrayRanges(nums);
    cout << "The sum of subarray ranges is: " << result << endl;
    return 0;
}