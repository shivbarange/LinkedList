#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* child;
    Node(int x) : data(x), next(NULL), child(NULL) {}
};

Node* flatten(Node* head) {
    if (!head)
        return NULL;
    Node* curr = head;
    while (curr) {
        if (curr->child) {
            Node* next = curr->next;
            Node* child = flatten(curr->child);
            curr->next = child;
            curr->child = NULL;
            while (curr->next)
                curr = curr->next;
            curr->next = next;
        }
        curr = curr->next;
    }
    return head;
}

void printList(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << "\n";
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->child = new Node(4);
    head->child->next = new Node(5);
    head->next->next->child = new Node(6);
    head = flatten(head);
    printList(head);
    return 0;
}
