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

int dayOfYear(string date)
{
    int month[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int y = stoi(date.substr(0, 4));
    int m = stoi(date.substr(5, 2));
    int d = stoi(date.substr(8, 2));
    if ((y % 400 == 0) || (y % 4 == 0 && y % 100 != 0))
    {
        month[1] = 29;
    }

    int ans = d;

    for (int i = 0; i < m - 1; i++)
    {
        ans += month[i];
    }
    return ans;
}

int main()
{
    cout << dayOfYear("2020-01-01") << endl;  // Output: 1
    cout << dayOfYear("2020-02-29") << endl;  // Output: 60
    cout << dayOfYear("1900-05-02") << endl;  // Output: 122
    return 0;
}