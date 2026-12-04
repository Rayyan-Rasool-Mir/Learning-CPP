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

int firstMatchingIndex(string s)
{
    int n = s.size();
    for (int i = 0; i < n; i++)
    {
        if (s[i] == s[n - i - 1])
        {
            return i;
        }
    }
    return -1;
}

int main()
{
    string s = "abcacbd";
    int result = firstMatchingIndex(s);
    cout << result << endl;
    return 0;
}