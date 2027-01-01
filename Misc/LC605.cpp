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

bool canPlaceFlowers(vector<int> &flowerbed, int n)
{
    if (n == 0)
    {
        return true;
    }

    int count = 0;

    for (int i = 0; i < flowerbed.size(); i++)
    {
        if (flowerbed[i] == 0)
        {
            bool lemp = (i == 0 || flowerbed[i - 1] == 0);
            bool remp = (i == flowerbed.size() - 1 || flowerbed[i + 1] == 0);

            if (lemp && remp)
            {
                flowerbed[i] = 1;
                count++;
            }
        }
        if (count >= n)
        {
            return true;
        }
    }

    return false;
}

int main()
{
    vector<int> flowerbed = {1, 0, 0, 0, 1};
    int n = 1;
    cout << boolalpha << canPlaceFlowers(flowerbed, n) << endl;
    return 0;
}