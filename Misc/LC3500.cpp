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

long long minimumCost(vector<int> &nums, vector<int> &cost, int k)
{
    int n = nums.size();

    vector<long long> prefixNums(n);
    vector<long long> prefixCost(n);

    prefixNums[0] = nums[0];
    prefixCost[0] = cost[0];

    for (int i = 1; i < n; i++)
    {
        prefixNums[i] = prefixNums[i - 1] + nums[i];
        prefixCost[i] = prefixCost[i - 1] + cost[i];
    }
    long long totalCost = prefixCost[n - 1];
    vector<long long> dp(n);

    for (int i = 0; i < n; i++)
    {
        dp[i] = LLONG_MAX;
        for (int j = 0; j <= i; j++)
        {
            long long prev = 0;
            if (j > 0)
            {
                prev += dp[j - 1];
            }
            long long sumNums = prefixNums[i];

            long long sumCost = prefixCost[i];

            if (j > 0)
            {
                sumCost -= prefixCost[j - 1];
            }

            long long segCost = sumNums * sumCost;

            long long penalty = 0;

            if (i < n - 1)
            {
                penalty = 1ll * k * (totalCost - prefixCost[i]);
            }
            long long current = prev + segCost + penalty;
            dp[i] = min(1ll * dp[i], current);
        }
    }
    return dp[n - 1] + 1ll * k * totalCost;
}

int main()
{
    vector<int> nums = {3,1,4};
    vector<int> cost = {4,6,6};
    int k = 1;
    long long result = minimumCost(nums, cost, k);
    cout << "The minimum cost is: " << result << endl;
    return 0;
}