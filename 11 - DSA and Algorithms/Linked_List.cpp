// C++17 standalone learning example. Compile this file individually.

#include <iostream>

#include <string>

#include <vector>

#include <algorithm>

#include <map>

#include <set>

#include <stack>

#include <queue>

#include <fstream>

#include <memory>

#include <random>

#include <stdexcept>

#include <utility>

using namespace std;

// Topic: Linked List

struct Node {
    int data;
    Node * next;
    Node(int x):data(x), next(nullptr) {
    }
};
int main() {
    Node * head = new Node(10);
    head->next = new Node(20);
    head->next->next = new Node(30);
    for(Node * p = head; p; p = p->next)cout << p->data << " -> ";
    cout << "null\n";
    while(head) {
        Node * n = head->next;
        delete head;
        head = n;
    }
}
