#include <bits/stdc++.h>
using namespace std;

string isBalanced(string s) {
    stack<char> st;
    unordered_map<char, char> match = {{')','('}, {'}','{'}, {']','['}};
    for (char ch : s) {
        if (ch == '(' || ch == '{' || ch == '[') st.push(ch);
        else {
            if (st.empty() || st.top() != match[ch]) return "NO";
            st.pop();
        }
    }
    return st.empty() ? "YES" : "NO";
}
