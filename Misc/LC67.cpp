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

string addBinary(string a, string b)
{
    int i = a.size() - 1;
    int j = b.size() - 1;

    int carry = 0;
    string res;

    while (i >= 0 || j >= 0 || carry > 0)
    {
        int sum = carry;
        if (i >= 0)
        {
            sum += a[i] - '0';
            i--;
        }
        if (j >= 0)
        {
            sum += b[j] - '0';
            j--;
        }

        int dig = sum % 2;
        carry = sum / 2;

        res += dig + '0';
    }
    reverse(res.begin(), res.end());
    return res;
}

int main()
{
    string a = "11";
    string b = "1";
    string result = addBinary(a, b);
    cout << result << endl;
    return 0;
}