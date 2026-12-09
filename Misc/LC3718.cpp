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

int missingMultiple(vector<int> &nums, int k)
{
    set<int> elements(nums.begin(), nums.end());
    int mul = k;

    while (elements.count(mul))
    {
        mul += k;
    }
    return mul;
}

int main()
{
    vector<int> nums = {8,2,3,4,6};
    int k = 2;
    cout << missingMultiple(nums, k) << endl;
    return 0;
}