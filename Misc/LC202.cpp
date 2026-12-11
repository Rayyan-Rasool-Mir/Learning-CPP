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

int getNext(int n)
{
    int sum = 0;
    while (n > 0)
    {
        int dig = n % 10;
        sum += dig * dig;
        n /= 10;
    }
    return sum;
}

bool isHappy(int n)
{
    int slow = n;
    int fast = n;

    do
    {
        slow = getNext(slow);
        fast = getNext(getNext(fast));
    } while (slow != fast && fast != 1);

    return fast == 1;
}

int main()
{
    int n = 19;
    if (isHappy(n))
    {
        cout << n << " is a happy number." << endl;
    }
    else
    {
        cout << n << " is not a happy number." << endl;
    }
    return 0;
}