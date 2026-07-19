#include <bits/stdc++.h>
using namespace std;

vector<int> breakingRecords(vector<int> scores) {
    int mn = scores[0], mx = scores[0], low = 0, high = 0;
    for (int x : scores) {
        if (x < mn) mn = x, low++;
        if (x > mx) mx = x, high++;
    }
    return {high, low};
}
