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

bool isSubsequence(string s, string t)
{
    int i = 0;
    for (int j = 0; j < t.size(); j++)
    {
        if (s[i] == t[j])
        {
            i++;
        }
    }

    return i == s.size();
}

int main()
{
    string s = "abc";
    string t = "ahbgdc";
    cout << isSubsequence(s, t) << endl;
    return 0;
}