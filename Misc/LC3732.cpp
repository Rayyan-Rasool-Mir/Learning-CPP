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

long long maxProduct(vector<int> &nums)
{
    long long n = nums.size();
    vector<long long> v;
    for (long long i = 0; i < n; i++)
    {
        v.push_back(abs(nums[i]));
    }
    sort(v.begin(), v.end());
    long long a = v[n - 1];
    long long b = v[n - 2];
    long long ans = 100000ll * a * b;

    if (n >= 4)
    {
        sort(nums.begin(), nums.end());
        long long p1 = 1ll * nums[n - 1] * nums[n - 2] * nums[n - 3];
        long long p2 = 1ll * nums[0] * nums[1] * nums[n - 1];
        long long og = max(p1, p2);
        ans = max(ans, og);
    }
    return ans;
}

int main()
{
    vector<int> nums = {1, 2, 3, 4};
    cout << "Max Product: " << maxProduct(nums) << endl;
    return 0;
}