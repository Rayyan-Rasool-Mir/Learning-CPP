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

int missingInteger(vector<int> &nums)
{
    int sum = nums[0];
    int n = nums.size();

    for (int i = 1; i < n; i++)
    {
        if (nums[i] == nums[i - 1] + 1)
        {
            sum += nums[i];
        }
        else
        {
            break;
        }
    }
    set<int> elements(nums.begin(), nums.end());
    while (elements.count(sum))
    {
        sum++;
    }
    return sum;
}

int main()
{
    vector<int> nums = {3,4,5,1,12,14,13};
    int result = missingInteger(nums);
    cout << result << endl;
    return 0;
}