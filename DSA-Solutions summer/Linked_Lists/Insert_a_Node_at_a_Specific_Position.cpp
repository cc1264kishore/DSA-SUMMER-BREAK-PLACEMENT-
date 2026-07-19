#include <bits/stdc++.h>
using namespace std;

struct SinglyLinkedListNode {
    int data;
    SinglyLinkedListNode* next;
    SinglyLinkedListNode(int d) : data(d), next(nullptr) {}
};

struct DoublyLinkedListNode {
    int data;
    DoublyLinkedListNode* next;
    DoublyLinkedListNode* prev;
    DoublyLinkedListNode(int d) : data(d), next(nullptr), prev(nullptr) {}
};

SinglyLinkedListNode* insertNodeAtPosition(SinglyLinkedListNode* llist, int data, int position) {
    SinglyLinkedListNode* node = new SinglyLinkedListNode(data);
    if (position == 0) {
        node->next = llist;
        return node;
    }
    SinglyLinkedListNode* cur = llist;
    for (int i = 0; i < position - 1 && cur; ++i) cur = cur->next;
    node->next = cur->next;
    cur->next = node;
    return llist;
}
