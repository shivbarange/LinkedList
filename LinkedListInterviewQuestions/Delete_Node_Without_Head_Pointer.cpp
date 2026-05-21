#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

void deleteNode(Node* node) {
    if (!node || !node->next)
        return;
    Node* temp = node->next;
    node->data = node->next->data;
    node->next = node->next->next;
    delete temp;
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
    head->next->next->next = new Node(4);
    deleteNode(head->next->next);
    printList(head);
    return 0;
}
