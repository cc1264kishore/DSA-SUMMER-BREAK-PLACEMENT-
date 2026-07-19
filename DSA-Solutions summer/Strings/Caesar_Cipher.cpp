#include <bits/stdc++.h>
using namespace std;

string caesarCipher(string s, int k) {
    k %= 26;
    for (char &ch : s) {
        if (isupper((unsigned char)ch)) ch = char('A' + (ch - 'A' + k) % 26);
        else if (islower((unsigned char)ch)) ch = char('a' + (ch - 'a' + k) % 26);
    }
    return s;
}
