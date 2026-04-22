#include "Queue.h"
#include <iostream>
using namespace std;

Queue::Queue() {
    front = rear = nullptr;
}

void Queue::enqueue(string data) {
    Node* newNode = new Node(data);

    if (rear == nullptr) {
        front = rear = newNode;
        return;
    }

    rear->next = newNode;
    rear = newNode;
}

string Queue::dequeue() {
    if (front == nullptr) {
        cout << "Queue is empty!" << endl;
        return "";
    }

    Node* temp = front;
    string data = front->data;
    front = front->next;

    if (front == nullptr) {
        rear = nullptr;
    }

    delete temp;
    return data;
}

bool Queue::isEmpty() {
    return front == nullptr;
}
