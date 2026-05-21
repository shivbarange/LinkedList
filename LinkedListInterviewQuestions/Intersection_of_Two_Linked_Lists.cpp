#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int x) : data(x), next(NULL) {}
};

Node* intersection(Node* a, Node* b) {
    Node* p = a;
    Node* q = b;
    while (p != q) {
        p = p ? p->next : b;
        q = q ? q->next : a;
    }
    return p;
}

int main() {
    Node* a = new Node(1);
    a->next = new Node(2);
    a->next->next = new Node(3);
    Node* b = new Node(9);
    b->next = a->next->next;
    Node* inter = intersection(a, b);
    if (inter)
        cout << "Intersection at: " << inter->data << "\n";
    else
        cout << "No intersection\n";
    return 0;
}
