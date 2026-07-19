#include <bits/stdc++.h>
using namespace std;

int theLoveLetterMystery(string s) {
    int ans = 0, i = 0, j = (int)s.size() - 1;
    while (i < j) ans += abs(s[i++] - s[j--]);
    return ans;
}
