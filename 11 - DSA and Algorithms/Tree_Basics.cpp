// C++17 standalone learning example. Compile this file individually.
#include <iostream>
using namespace std;

// Topic: Tree Basics
// Purpose: Demonstrate tree basics in a small standalone C++ example.
// Concepts: data structures, searching, sorting, linked lists, stacks, queues and trees.
struct Node {
    int v;
    Node *l = nullptr, *r = nullptr;
    Node(int x) : v(x) {}
};
void inorder(Node *n) {
    if (!n)
        return;
    inorder(n->l);
    cout << n->v << ' ';
    inorder(n->r);
}
void clear(Node *n) {
    if (!n)
        return;
    clear(n->l);
    clear(n->r);
    delete n;
}
int main() {
    Node *root = new Node(2);
    root->l = new Node(1);
    root->r = new Node(3);
    inorder(root);
    cout << '\n';
    clear(root);
}
