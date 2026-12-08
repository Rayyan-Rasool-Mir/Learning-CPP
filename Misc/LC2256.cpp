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

int minimumAverageDifference(vector<int> &nums)
{
    long long totalSum = 0;
    long long n = nums.size();
    for (long long i = 0; i < n; i++)
    {
        totalSum += nums[i];
    }

    long long leftSum = 0;
    long long mindiff = INT_MAX;
    long long diff;
    int ans = 0;
    long long lavg = 0;
    long long ravg = 0;
    long long rightSum;

    for (long long i = 0; i < n; i++)
    {
        leftSum += nums[i];
        lavg = leftSum / (i + 1);
        rightSum = totalSum - leftSum;

        if (i == n - 1)
        {
            ravg = 0;
        }
        else
        {
            ravg = rightSum / (n - 1 - i);
        }
        diff = abs(lavg - ravg);

        if (mindiff > diff)
        {
            mindiff = diff;
            ans = i;
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {2, 5, 3, 9, 5, 3};
    cout << minimumAverageDifference(nums) << endl;
    return 0;
}