#include <bits/stdc++.h>
using namespace std;

int alternate(string s) {
    int best = 0;
    for (char a = 'a'; a <= 'z'; ++a) {
        for (char b = a + 1; b <= 'z'; ++b) {
            string t;
            for (char ch : s) if (ch == a || ch == b) t.push_back(ch);
            bool ok = true;
            for (int i = 1; i < (int)t.size(); ++i) if (t[i] == t[i-1]) ok = false;
            if (ok && (int)t.size() >= 2) best = max(best, (int)t.size());
        }
    }
    return best;
}
