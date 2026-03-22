#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* front = NULL;
Node* rear = NULL;

void enqueue(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;
    if (rear == NULL) {
        front = rear = newNode;
    } else {
        rear->next = newNode;
        rear = newNode;
    }
    cout << val << " enqueued into queue." << endl;
}

void dequeue() {
    if (front == NULL) {
        cout << "Queue Underflow! Queue is empty." << endl;
        return;
    }
    cout << front->data << " dequeued from queue." << endl;
    Node* temp = front;
    front = front->next;
    if (front == NULL)
        rear = NULL;
    delete temp;
}

void display() {
    if (front == NULL) {
        cout << "Queue is empty." << endl;
        return;
    }
    Node* temp = front;
    cout << "Queue (front to rear): ";
    while (temp != NULL) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    enqueue(50);
    display();
    dequeue();
    dequeue();
    display();
    return 0;
}