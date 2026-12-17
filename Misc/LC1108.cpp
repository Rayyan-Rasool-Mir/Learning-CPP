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

string defangIPaddr(string address)
{
    string temp = "";
    int n = address.size();

    for (int i = 0; i < n; i++)
    {
        if (address[i] == '.')
        {
            temp += "[.]";
        }
        else
        {
            temp += address[i];
        }
    }
    return temp;
}

int main()
{
    string address = "1.1.1.1";
    cout << "Defanged IP address: " << defangIPaddr(address) << endl;
    return 0;
}