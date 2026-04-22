#ifndef QUEUE_H
#define QUEUE_H

#include <string>
using namespace std;

class Queue {
public:
    struct Node {
        string data;
        Node* next;

        Node(string data) : data(data), next(nullptr) {}
    };

    Node* front;
    Node* rear;

    Queue();
    void enqueue(string data);
    string dequeue();
    bool isEmpty();
};

#endif
