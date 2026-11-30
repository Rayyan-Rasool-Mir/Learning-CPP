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

int maximumProduct(vector<int> &nums)
{
    int n = nums.size();
    sort(nums.begin(), nums.end());
    int ans1 = nums[n - 1] * nums[n - 2] * nums[n - 3];
    int ans2 = nums[0] * nums[1] * nums[n - 1];
    return max(ans1, ans2);
}

int main()
{
    vector<int> nums = {1, 2, 3, 4};
    int result = maximumProduct(nums);
    cout << result << endl;
    return 0;
}