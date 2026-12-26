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

long long appealSum(string s)
{
    vector<long long> last(26, -1);
    long long ans = 0;
    long long n = s.size();
    for (long long i = 0; i < n; i++)
    {
        long long left = i - last[s[i] - 'a'];
        long long right = n - i;
        ans += left * right;
        last[s[i] - 'a'] = i;
    }
    return ans;
}

int main()
{
    cout << appealSum("abbca") << endl; // Output: 28
    cout << appealSum("code") << endl;  // Output: 20
    return 0;
}