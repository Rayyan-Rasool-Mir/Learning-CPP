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

string reverseVowels(string s)
{
    string vow = "aeiouAEIOU";
    int i = 0;
    int j = s.size() - 1;

    while (i < j)
    {
        if (find(vow.begin(), vow.end(), s[i]) == vow.end())
        {
            i++;
        }
        else if (find(vow.begin(), vow.end(), s[j]) == vow.end())
        {
            j--;
        }
        else
        {
            swap(s[i], s[j]);
            i++;
            j--;
        }
    }
    return s;
}

int main()
{
    string s = "hello";
    cout << reverseVowels(s) << endl;
    return 0;
}