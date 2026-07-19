#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int d) : data(d), left(nullptr), right(nullptr) {}
};

int height(Node* root) {
    if (!root) return -1;
    return 1 + max(height(root->left), height(root->right));
}
