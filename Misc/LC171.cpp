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

int titleToNumber(string columnTitle)
{
    int res = 0;
    for (char c : columnTitle)
    {
        int val = c - 'A' + 1;
        res = res * 26 + val;
    }
    return res;
}

int main()
{
    string columnTitle = "AB";
    cout << "Column Number: " << titleToNumber(columnTitle) << endl;
    return 0;
}