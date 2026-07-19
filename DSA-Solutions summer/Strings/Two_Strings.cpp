#include <bits/stdc++.h>
using namespace std;

string twoStrings(string s1, string s2) {
    vector<bool> seen(26, false);
    for (char ch : s1) if (isalpha((unsigned char)ch)) seen[tolower(ch)-'a'] = true;
    for (char ch : s2) if (isalpha((unsigned char)ch) && seen[tolower(ch)-'a']) return "YES";
    return "NO";
}
