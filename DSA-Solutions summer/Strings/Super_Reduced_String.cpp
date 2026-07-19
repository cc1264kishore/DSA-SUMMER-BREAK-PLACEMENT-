#include <bits/stdc++.h>
using namespace std;

string superReducedString(string s) {
    string st;
    for (char ch : s) {
        if (!st.empty() && st.back() == ch) st.pop_back();
        else st.push_back(ch);
    }
    return st.empty() ? "Empty String" : st;
}
