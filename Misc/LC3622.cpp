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

bool checkDivisibility(int n)
{
    int sum = 0;
    int prod = 1;
    int temp1 = n;
    int temp2 = n;

    while (temp1 > 0)
    {
        sum += temp1 % 10;
        temp1 /= 10;
    }
    while (temp2 > 0)
    {
        prod *= temp2 % 10;
        temp2 /= 10;
    }

    int s = sum + prod;
    if (n % s == 0)
    {
        return true;
    }
    return false;
}

int main()
{
    int n1 = 1234;
    if (checkDivisibility(n1))
    {
        cout << n1 << " is divisible by the sum of the sum and product of its digits." << endl;
    }
    else
    {
        cout << n1 << " is not divisible by the sum of the sum and product of its digits." << endl;
    }
    int n2 = 99;
    if (checkDivisibility(n2))
    {
        cout << n2 << " is divisible by the sum of the sum and product of its digits." << endl;
    }
    else
    {
        cout << n2 << " is not divisible by the sum of the sum and product of its digits." << endl;
    }
    return 0;
}