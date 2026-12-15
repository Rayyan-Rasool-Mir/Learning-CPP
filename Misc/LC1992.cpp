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

vector<vector<int>> findFarmland(vector<vector<int>> &land)
{
    vector<vector<int>> result;
    int n = land.size();
    int m = land[0].size();
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (land[i][j] == 1 && (i == 0 || land[i - 1][j] == 0) && (j == 0 || land[i][j - 1] == 0))
            {
                int r1 = i;
                int c1 = j;

                int c2 = j;
                while (c2 < m && land[i][c2] == 1)
                {
                    c2++;
                }
                c2--;

                int r2 = i;
                while (r2 < n && land[r2][j] == 1)
                {
                    r2++;
                }
                r2--;

                result.push_back({r1, c1, r2, c2});
            }
        }
    }
    return result;
}

int main()
{
    vector<vector<int>> land = {{1, 0, 0}, {0, 1, 1}, {0, 1, 1}};
    vector<vector<int>> result = findFarmland(land);
    for (const auto &farm : result)
    {
        cout << "[" << farm[0] << ", " << farm[1] << ", " << farm[2] << ", " << farm[3] << "]" << endl;
    }
    return 0;
}