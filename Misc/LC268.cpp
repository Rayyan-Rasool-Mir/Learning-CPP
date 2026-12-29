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

int missingNumber(vector<int> &nums)
{
    int n = nums.size();
    int sum = 0;
    for (int i = 0; i <= n; i++)
    {
        sum += i;
    }
    int sum2 = accumulate(nums.begin(), nums.end(), 0);

    return sum - sum2;
}

int main()
{
    vector<int> nums = {3, 0, 1};
    cout << missingNumber(nums) << endl;
    return 0;
}