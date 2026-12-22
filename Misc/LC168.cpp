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

string convertToTitle(int columnNumber)
{
    string ans = "";
    while (columnNumber > 0)
    {
        columnNumber--;
        int rem = columnNumber % 26;
        char ch = rem + 'A';
        ans += ch;
        columnNumber /= 26;
    }
    reverse(ans.begin(), ans.end());
    return ans;
}

int main()
{
    cout << convertToTitle(1) << endl;    // A
    cout << convertToTitle(28) << endl;   // AB
    cout << convertToTitle(701) << endl;  // ZY
    return 0;
}