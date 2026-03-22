#include <iostream>
using namespace std;

#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int val) {
    if (rear == MAX - 1) {
        cout << "Queue Overflow!" << endl;
        return;
    }
    if (front == -1) front = 0;
    queue[++rear] = val;
    cout << val << " enqueued into queue." << endl;
}

void dequeue() {
    if (front == -1 || front > rear) {
        cout << "Queue Underflow! Queue is empty." << endl;
        return;
    }
    cout << queue[front++] << " dequeued from queue." << endl;
    if (front > rear)
        front = rear = -1;
}

void display() {
    if (front == -1) {
        cout << "Queue is empty." << endl;
        return;
    }
    cout << "Queue (front to rear): ";
    for (int i = front; i <= rear; i++)
        cout << queue[i] << " ";
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    display();
    dequeue();
    dequeue();
    display();
    dequeue();
    dequeue();
    dequeue();
    return 0;
}
