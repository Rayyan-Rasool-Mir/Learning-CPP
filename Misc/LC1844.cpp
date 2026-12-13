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

string replaceDigits(string s)
{
    int n = s.size();
    for (int i = 1; i < n; i += 2)
    {
        int sh = s[i] - '0';
        s[i] = s[i - 1] + sh;
    }
    return s;
}

int main()
{
    string s = "a1c1e1";
    string result = replaceDigits(s);
    cout << "Result: " << result << endl;
    return 0;
}