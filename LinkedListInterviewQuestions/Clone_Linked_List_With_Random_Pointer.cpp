#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node* random;
    Node(int x) : data(x), next(NULL), random(NULL) {}
};

Node* cloneList(Node* head) {
    if (!head)
        return NULL;
    Node* curr = head;
    while (curr) {
        Node* copy = new Node(curr->data);
        copy->next = curr->next;
        curr->next = copy;
        curr = copy->next;
    }
    curr = head;
    while (curr) {
        if (curr->random)
            curr->next->random = curr->random->next;
        curr = curr->next->next;
    }
    curr = head;
    Node* copyHead = head->next;
    while (curr) {
        Node* copy = curr->next;
        curr->next = copy->next;
        copy->next = copy->next ? copy->next->next : NULL;
        curr = curr->next;
    }
    return copyHead;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->random = head->next->next;
    head->next->random = head;
    head->next->next->random = head->next;
    Node* clone = cloneList(head);
    cout << "Original random: " << head->random->data << " clone random: " << clone->random->data << "\n";
    return 0;
}
