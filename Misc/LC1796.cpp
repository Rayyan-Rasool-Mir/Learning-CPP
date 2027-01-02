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

int secondHighest(string s)
{
    set<int> appear;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] >= '0' && s[i] <= '9')
        {
            int dig = s[i] - '0';
            appear.insert(dig);
        }
    }
    if (appear.size() >= 2)
    {
        auto i = appear.rbegin();
        i++;
        return *i;
    }
    return -1;
}

int main()
{
    string s = "dfa12321afd";
    cout << secondHighest(s) << endl;
    return 0;
}