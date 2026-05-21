#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

Node* removeNth(Node* head, int n) {
    Node dummy(0);
    dummy.next = head;
    Node* slow = &dummy;
    Node* fast = &dummy;
    for (int i = 0; i <= n; i++)
        fast = fast->next;
    while (fast) {
        slow = slow->next;
        fast = fast->next;
    }
    Node* toDelete = slow->next;
    slow->next = slow->next->next;
    delete toDelete;
    return dummy.next;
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
    head = removeNth(head, 2);
    printList(head);
    return 0;
}
