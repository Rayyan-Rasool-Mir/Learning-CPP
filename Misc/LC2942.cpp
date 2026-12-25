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

vector<int> findWordsContaining(vector<string> &words, char x)
{
    vector<int> ans;
    for (int i = 0; i < words.size(); i++)
    {
        for (int j = 0; j < words[i].size(); j++)
        {
            if (words[i][j] == x)
            {
                ans.push_back(i);
                break;
            }
        }
    }
    return ans;
}

int main()
{
    vector<string> words = {"hello", "world", "leetcode", "programming"};
    char x = 'o';
    vector<int> result = findWordsContaining(words, x);
    cout << "Indices of words containing '" << x << "': ";
    for (int index : result)
    {
        cout << index << " ";
    }
    cout << endl;
    return 0;
}