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

int minLights(vector<int> &lights)
{
    int n = lights.size();
    vector<bool> visible(n, false);
    vector<int> diff(n + 1);

    for (int i = 0; i < n; i++)
    {
        if (lights[i] > 0)
        {
            int l = max(0, i - lights[i]);
            int r = min(n - 1, i + lights[i]);
            diff[l]++;
            diff[r + 1]--;
        }
    }
    int curr = 0;
    for (int i = 0; i < n; i++)
    {
        curr += diff[i];

        if (curr > 0)
        {
            visible[i] = true;
        }
    }
    int ans = 0;
    int i = 0;
    while (i < n)
    {
        if (visible[i])
        {
            i++;
        }
        else
        {
            int pos = min(i + 1, n - 1);
            ans++;
            for (int j = max(0, pos - 1); j <= min(n - 1, pos + 1); j++)
            {
                visible[j] = true;
            }
            i++;
        }
    }
    return ans;
}

int main()
{
    vector<int> lights = {0, 0, 0, 0, 0};
    cout << minLights(lights) << endl; // Output: 2
    return 0;
}