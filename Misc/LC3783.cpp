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

int reverse(int n)
{
    int ans = 0;
    while (n != 0)
    {
        int dig = n % 10;
        ans = ans * 10 + dig;
        n /= 10;
    }
    return ans;
}
int mirrorDistance(int n)
{
    int rev = reverse(n);
    return abs(n - rev);
}

int main()
{
    int n = 25;
    cout << "Mirror distance of " << n << " is: " << mirrorDistance(n) << endl;
    return 0;
}