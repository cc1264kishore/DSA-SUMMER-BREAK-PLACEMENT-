#include <bits/stdc++.h>
using namespace std;

int minimumNumber(int n, string password) {
    bool hasDigit = false, hasLower = false, hasUpper = false, hasSpecial = false;
    string special = "!@#$%^&*()-+";
    for (char ch : password) {
        if (isdigit((unsigned char)ch)) hasDigit = true;
        else if (islower((unsigned char)ch)) hasLower = true;
        else if (isupper((unsigned char)ch)) hasUpper = true;
        else if (special.find(ch) != string::npos) hasSpecial = true;
    }
    int missing = (!hasDigit) + (!hasLower) + (!hasUpper) + (!hasSpecial);
    return max(missing, 6 - n);
}
