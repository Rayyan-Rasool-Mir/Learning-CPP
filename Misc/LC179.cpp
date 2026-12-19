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

string largestNumber(vector<int> &nums)
{
    vector<string> arr;
    string ans = "";
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        arr.push_back(to_string(nums[i]));
    }

    sort(arr.begin(), arr.end(), [](string a, string b)
         { return a + b > b + a; });

    if (arr[0] == "0")
    {
        return "0";
    }
    int m = arr.size();
    for (int i = 0; i < m; i++)
    {
        ans += arr[i];
    }
    return ans;
}

int main()
{
    vector<int> nums = {10,2};
    string result = largestNumber(nums);
    cout << "The largest number is: " << result << endl;
    return 0;
}