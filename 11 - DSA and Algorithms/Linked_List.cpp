// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Linked List
// Purpose: Demonstrate linked list in a small standalone C++ example.
// Concepts: data structures, searching, sorting, linked lists, stacks, queues and trees.
struct Node {
    int data;
    Node *next;
    Node(int x) : data(x), next(nullptr) {}
};
int main() {
    Node *head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    for (Node *p = head; p; p = p->next)
        cout << p->data << " -> ";
    cout << "null\n";
    while (head) {
        Node *n = head->next;
        delete head;
        head = n;
    }
}
