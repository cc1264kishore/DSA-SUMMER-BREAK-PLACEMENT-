#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int d) : data(d), left(nullptr), right(nullptr) {}
};

Node* lca(Node* root, int v1, int v2) {
    while (root) {
        if (v1 < root->data && v2 < root->data) root = root->left;
        else if (v1 > root->data && v2 > root->data) root = root->right;
        else return root;
    }
    return nullptr;
}
