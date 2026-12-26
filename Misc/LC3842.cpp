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

vector<int> toggleLightBulbs(vector<int> &bulbs)
{
    vector<bool> on(101, false);
    int n = bulbs.size();

    for (int i = 0; i < n; i++)
    {
        int num = bulbs[i];
        on[num] = !on[num];
    }
    vector<int> ans;
    for (int i = 0; i < 101; i++)
    {
        if (on[i] == true)
        {
            ans.push_back(i);
        }
    }
    return ans;
}

int main()
{
    vector<int> bulbs = {1, 2, 3, 2, 1};
    vector<int> result = toggleLightBulbs(bulbs);
    cout << "Bulb no. that are on: ";
    for (int bulb : result)
    {
        cout << bulb << " ";
    }
    cout << endl;
    return 0;
}