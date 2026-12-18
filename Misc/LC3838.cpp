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

string mapWordWeights(vector<string> &words, vector<int> &weights)
{
    string ans = "";
    for (auto word : words)
    {
        int sum = 0;
        for (auto c : word)
        {
            int idx = c - 'a';
            sum += weights[idx];
        }
        int rem = sum % 26;
        int val = 'z' - rem;
        ans += val;
    }
    return ans;
}

int main()
{
    vector<string> words = {"abcd","def","xyz"};
    vector<int> weights = {5,3,12,14,1,2,3,2,10,6,6,9,7,8,7,10,8,9,6,9,9,8,3,7,7,2};
    string result = mapWordWeights(words, weights);
    cout << "The mapped string is: " << result << endl;
    return 0;
}