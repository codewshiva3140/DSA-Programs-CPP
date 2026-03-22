#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void display(Node* head) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = NULL;

    Node* n1 = new Node();
    n1->data = 10;
    n1->next = NULL;
    head = n1;

    Node* n2 = new Node();
    n2->data = 20;
    n2->next = NULL;
    n1->next = n2;

    Node* n3 = new Node();
    n3->data = 30;
    n3->next = NULL;
    n2->next = n3;

    Node* n4 = new Node();
    n4->data = 40;
    n4->next = NULL;
    n3->next = n4;

    display(head);
    return 0;
}