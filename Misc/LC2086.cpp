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

int minimumBuckets(string hamsters)
{
    int ans = 0;
    int n = hamsters.size();

    for (int i = 0; i < n; i++)
    {
        if (hamsters[i] == 'H')
        {
            if (i > 0 && hamsters[i - 1] == 'B')
            {
                continue;
            }
            if (i < n - 1 && hamsters[i + 1] == 'B')
            {
                continue;
            }
            if (i < n - 1 && hamsters[i + 1] == '.')
            {
                hamsters[i + 1] = 'B';
                ans++;
            }
            else if (i > 0 && hamsters[i - 1] == '.')
            {
                hamsters[i - 1] = 'B';
                ans++;
            }
            else
            {
                return -1;
            }
        }
    }
    return ans;
}

int main()
{
    cout << minimumBuckets("H..H") << endl;
    cout << minimumBuckets("HHH") << endl;
    cout << minimumBuckets(".H.") << endl;
    return 0;
}