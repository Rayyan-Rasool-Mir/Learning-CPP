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

int theMaximumAchievableX(int num, int t)
{
    return num + 2 * t;
}

int main()
{
    int num = 4;
    int t = 1;
    int result = theMaximumAchievableX(num, t);
    cout << "The maximum achievable X is: " << result << endl;
    return 0;
}