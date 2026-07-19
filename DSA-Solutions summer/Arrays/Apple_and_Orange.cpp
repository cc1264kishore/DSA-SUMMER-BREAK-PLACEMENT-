#include <bits/stdc++.h>
using namespace std;

void countApplesAndOranges(int s, int t, int a, int b, vector<int> apples, vector<int> oranges) {
    int ca = 0, co = 0;
    for (int x : apples) if (a + x >= s && a + x <= t) ca++;
    for (int x : oranges) if (b + x >= s && b + x <= t) co++;
    cout << ca << "\n" << co << "\n";
}
