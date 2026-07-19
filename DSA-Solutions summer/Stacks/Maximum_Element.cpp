#include <bits/stdc++.h>
using namespace std;

vector<int> getMax(vector<string> operations) {
    stack<int> st, mx;
    vector<int> ans;
    for (auto &op : operations) {
        stringstream ss(op);
        int type; ss >> type;
        if (type == 1) {
            int x; ss >> x;
            st.push(x);
            if (mx.empty() || x >= mx.top()) mx.push(x);
        } else if (type == 2) {
            if (st.top() == mx.top()) mx.pop();
            st.pop();
        } else {
            ans.push_back(mx.top());
        }
    }
    return ans;
}
