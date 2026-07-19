#include <bits/stdc++.h>
using namespace std;

int pickingNumbers(vector<int> a) {
    sort(a.begin(), a.end());
    int best = 0, n = a.size();
    for (int i = 0; i < n; ++i) {
        int j = i;
        while (j < n && a[j] - a[i] <= 1) j++;
        best = max(best, j - i);
    }
    return best;
}
