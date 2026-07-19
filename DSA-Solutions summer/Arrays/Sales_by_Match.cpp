#include <bits/stdc++.h>
using namespace std;

int sockMerchant(int n, vector<int> ar) {
    unordered_map<int,int> mp;
    for (int x : ar) mp[x]++;
    int pairs = 0;
    for (auto &p : mp) pairs += p.second / 2;
    return pairs;
}
