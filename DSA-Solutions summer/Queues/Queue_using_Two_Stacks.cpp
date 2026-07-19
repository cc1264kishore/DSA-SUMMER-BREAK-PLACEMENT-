#include <bits/stdc++.h>
using namespace std;

class Queue {
    stack<int> in, out;

    void shift() {
        if (out.empty()) {
            while (!in.empty()) {
                out.push(in.top());
                in.pop();
            }
        }
    }

public:
    void enqueue(int x) { in.push(x); }
    void dequeue() { shift(); out.pop(); }
    int front() { shift(); return out.top(); }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    Queue q;
    int qn;
    cin >> qn;
    while (qn--) {
        int type;
        cin >> type;
        if (type == 1) {
            int x; cin >> x;
            q.enqueue(x);
        } else if (type == 2) {
            q.dequeue();
        } else {
            cout << q.front() << '\n';
        }
    }
    return 0;
}
