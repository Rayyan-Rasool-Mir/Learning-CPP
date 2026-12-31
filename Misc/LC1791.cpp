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

int findCenter(vector<vector<int>> &edges)
{
    if (edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1])
    {
        return edges[0][0];
    }
    return edges[0][1];
}

int main()
{
    vector<vector<int>> edges = {{1, 2}, {2, 3}, {4, 2}};
    cout << findCenter(edges) << endl;
    return 0;
}