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

DoublyLinkedListNode* sortedInsert(DoublyLinkedListNode* head, int data) {
    DoublyLinkedListNode* node = new DoublyLinkedListNode(data);
    if (!head) return node;
    if (data <= head->data) {
        node->next = head;
        head->prev = node;
        return node;
    }
    DoublyLinkedListNode* cur = head;
    while (cur->next && cur->next->data < data) cur = cur->next;
    node->next = cur->next;
    if (cur->next) cur->next->prev = node;
    cur->next = node;
    node->prev = cur;
    return head;
}
