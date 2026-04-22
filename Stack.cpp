#include "Stack.h"
#include <iostream>
using namespace std;

Stack::Stack() {
    top = nullptr;
}

void Stack::push(string data) {
    Node* newNode = new Node(data);
    newNode->next = top;
    top = newNode;
}

string Stack::pop() {
    if (top == nullptr) {
        cout << "Stack is empty!" << endl;
        return "";
    }

    Node* temp = top;
    string data = top->data;
    top = top->next;
    delete temp;
    return data;
}

bool Stack::isEmpty() {
    return top == nullptr;
}
