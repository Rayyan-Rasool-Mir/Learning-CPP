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

bool isPrefixString(string s, vector<string> &words)
{
    string curr = "";
    for (auto word : words)
    {
        curr += word;

        if (curr == s)
        {
            return true;
        }
        if (curr.size() > s.size())
        {
            return false;
        }
    }
    return false;
}

int main()
{
    vector<string> words = {"ab", "c", "def"};
    string s = "abcdef";
    bool result = isPrefixString(s, words);
    if(result)
    {
        cout << "The string is a prefix of the concatenation of words." << endl;
    }
    else
    {
        cout << "The string is NOT a prefix of the concatenation of words." << endl;
    }
    return 0;
}