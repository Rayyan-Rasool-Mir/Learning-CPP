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

int nthUglyNumber(long long n, long long a, long long b, long long c)
{
    long long ab = lcm(a, b);
    long long bc = lcm(b, c);
    long long ac = lcm(a, c);
    long long abc = lcm(ab, c);
    long long low = 1;
    long long high = n * min({a, b, c});

    while (low < high)
    {
        long long mid = low + (high - low) / 2;

        long long count = mid / a + mid / b + mid / c - mid / ab - mid / bc - mid / ac + mid / abc;

        if (count >= n)
        {
            high = mid;
        }
        else
        {
            low = mid + 1;
        }
    }

    return low;
}

int main()
{
    long long n = 10;
    long long a = 2;
    long long b = 3;
    long long c = 5;
    long long result = nthUglyNumber(n, a, b, c);
    cout << result << endl;
    return 0;
}