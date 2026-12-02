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

vector<int> getRow(int rowIndex)
{
    vector<int> row = {1};
    for (int i = 1; i <= rowIndex; i++)
    {
        vector<int> newrow(i + 1, 1);
        for (int j = 1; j < i; j++)
        {
            newrow[j] = row[j - 1] + row[j];
        }
        row = newrow;
    }
    return row;
}

int main()
{
    int rowIndex = 3;
    vector<int> result = getRow(rowIndex);
    for (int num : result)
    {
        cout << num << " ";
    }
    cout << endl;
    return 0;
}