#include <bits/stdc++.h>
using namespace std;

vector<int> dynamicArray(int n, vector<vector<int>> queries) {
    vector<vector<int>> seqList(n);
    vector<int> ans;
    int lastAnswer = 0;

    for (auto &q : queries) {
        int t = q[0], x = q[1], y = q[2];
        int idx = (x ^ lastAnswer) % n;
        if (t == 1) seqList[idx].push_back(y);
        else {
            lastAnswer = seqList[idx][y % seqList[idx].size()];
            ans.push_back(lastAnswer);
        }
    }
    return ans;
}
