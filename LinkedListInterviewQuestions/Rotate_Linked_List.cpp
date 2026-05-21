#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

Node* rotateList(Node* head, int k) {
    if (!head)
        return head;
    Node* curr = head;
    int len = 1;
    while (curr->next) {
        curr = curr->next;
        len++;
    }
    curr->next = head;
    k = k % len;
    for (int i = 0; i < len - k; i++)
        curr = curr->next;
    head = curr->next;
    curr->next = NULL;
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
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);
    head = rotateList(head, 2);
    printList(head);
    return 0;
}
