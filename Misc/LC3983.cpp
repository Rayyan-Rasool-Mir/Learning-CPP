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

bool canMakeSubsequence(string s, string t)
{
    int zero = 0;
    int one = 0;
    int n = s.size();

    for (char c : t)
    {
        int oldz = zero;
        int oldo = one;

        if (oldz < n && s[oldz] == c)
        {
            zero++;
        }
        if (oldo < n && s[oldo] == c)
        {
            one = oldo + 1;
        }
        if (oldz < n)
        {
            one = max(one, oldz + 1);
        }
    }
    return one == n;
}

int main()
{
    string s1 = "abc";
    string t1 = "ahbgdc";
    if (canMakeSubsequence(s1, t1))
    {
        cout << s1 << " can be made a subsequence of " << t1 << endl;
    }
    else
    {
        cout << s1 << " cannot be made a subsequence of " << t1 << endl;
    }

    string s2 = "plane";
    string t2 = "apple";
    if (canMakeSubsequence(s2, t2))
    {
        cout << s2 << " can be made a subsequence of " << t2 << endl;
    }
    else
    {
        cout << s2 << " cannot be made a subsequence of " << t2 << endl;
    }

    return 0;
}