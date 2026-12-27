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

string trafficSignal(int timer)
{
    string ans = "Invalid";

    if (timer == 0)
    {
        ans = "Green";
    }
    else if (timer == 30)
    {
        ans = "Orange";
    }
    else if (timer > 30 && timer <= 90)
    {
        ans = "Red";
    }
    return ans;
}

int main()
{
    cout << trafficSignal(0) << endl;   // Output: Green
    cout << trafficSignal(30) << endl;  // Output: Orange
    cout << trafficSignal(60) << endl;  // Output: Red
    cout << trafficSignal(100) << endl; // Output: Invalid
    return 0;
}