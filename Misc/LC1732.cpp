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

int largestAltitude(vector<int> &gain)
{
    vector<int> prefix;
    int curr = 0;
    for (int i = 0; i < gain.size(); i++)
    {
        int x = curr + gain[i];
        prefix.push_back(x);
        curr = x;
    }
    int ans = *max_element(prefix.begin(), prefix.end());
    ans = max(0, ans);
    return ans;
}

int main()
{
    vector<int> gain = {-5, 1, 5, 0, -7};
    cout << largestAltitude(gain) << endl; // Output: 1
    return 0;
}