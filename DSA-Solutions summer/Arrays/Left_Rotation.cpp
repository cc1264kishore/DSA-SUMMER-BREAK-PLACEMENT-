#include <bits/stdc++.h>
using namespace std;

vector<int> rotLeft(vector<int> a, int d) {
    int n = (int)a.size();
    d %= n;
    vector<int> res;
    for (int i = d; i < n; ++i) res.push_back(a[i]);
    for (int i = 0; i < d; ++i) res.push_back(a[i]);
    return res;
}
