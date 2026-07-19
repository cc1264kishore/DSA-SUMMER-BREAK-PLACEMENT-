#include <bits/stdc++.h>
using namespace std;

vector<int> matchingStrings(vector<string> strings, vector<string> queries) {
    unordered_map<string, int> mp;
    for (auto &s : strings) mp[s]++;
    vector<int> ans;
    for (auto &q : queries) ans.push_back(mp[q]);
    return ans;
}
