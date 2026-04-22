#ifndef STACK_H
#define STACK_H

#include <string>
using namespace std;

class Stack {
public:
    struct Node {
        string data;
        Node* next;

        Node(string data) : data(data), next(nullptr) {}
    };

    Node* top;

    Stack();
    void push(string data);
    string pop();
    bool isEmpty();
};

#endif
