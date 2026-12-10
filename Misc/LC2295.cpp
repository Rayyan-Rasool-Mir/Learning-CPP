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

vector<int> arrayChange(vector<int> &nums, vector<vector<int>> &op)
{
    map<int, int> mp;
    int n = nums.size();
    int m = op.size();

    for (int i = 0; i < n; i++)
    {
        mp[nums[i]] = i;
    }

    for (int i = 0; i < m; i++)
    {
        int oldop = op[i][0];
        int newop = op[i][1];

        int idx = mp[oldop];

        nums[idx] = newop;

        mp.erase(oldop);
        mp[newop] = idx;
    }
    return nums;
}

int main()
{
    vector<int> nums = {1, 2, 4, 6};
    vector<vector<int>> op = {{1, 3}, {4, 7}, {6, 1}};
    vector<int> result = arrayChange(nums, op);
    for (int num : result)
    {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}