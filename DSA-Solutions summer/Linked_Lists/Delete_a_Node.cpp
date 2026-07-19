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

SinglyLinkedListNode* deleteNode(SinglyLinkedListNode* llist, int position) {
    if (position == 0) return llist->next;
    SinglyLinkedListNode* cur = llist;
    for (int i = 0; i < position - 1; ++i) cur = cur->next;
    cur->next = cur->next->next;
    return llist;
}
