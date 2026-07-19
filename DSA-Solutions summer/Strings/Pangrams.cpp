#include <bits/stdc++.h>
using namespace std;

string pangrams(string s) {
    vector<bool> seen(26, false);
    for (char ch : s) if (isalpha((unsigned char)ch)) seen[tolower(ch) - 'a'] = true;
    for (bool x : seen) if (!x) return "not pangram";
    return "pangram";
}
