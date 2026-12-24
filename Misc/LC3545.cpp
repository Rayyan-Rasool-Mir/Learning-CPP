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

int minDeletion(string s, int k)
{
    vector<int> freq(26, 0);
    vector<int> cnt;
    for (int i = 0; i < s.size(); i++)
    {
        freq[s[i] - 'a']++;
    }
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] > 0)
        {
            cnt.push_back(freq[i]);
        }
    }
    int ans = 0;
    int n = cnt.size();

    if (n <= k)
    {
        return 0;
    }
    sort(cnt.begin(), cnt.end());
    while (n > k)
    {
        ans += cnt[0];
        cnt.erase(cnt.begin());
        n--;
    }
    return ans;
}

int main()
{
    cout << minDeletion("aaabbbcc", 2) << endl; // Output: 2
    cout << minDeletion("abc", 2) << endl;   // Output: 1
    cout << minDeletion("aabb", 2) << endl;    // Output: 0
    return 0;
}