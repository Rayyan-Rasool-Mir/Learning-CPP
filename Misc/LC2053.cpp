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

string kthDistinct(vector<string> &arr, int k)
{
    map<string, int> freq;
    for (int i = 0; i < arr.size(); i++)
    {
        freq[arr[i]]++;
    }

    for (int i = 0; i < arr.size(); i++)
    {
        if (freq[arr[i]] == 1)
        {
            k--;

            if (k == 0)
            {
                return arr[i];
            }
        }
    }
    return "";
}

int main()
{
    vector<string> arr = {"d", "b", "c", "b", "c", "a"};
    int k = 2;
    cout << kthDistinct(arr, k) << endl;
    return 0;
}