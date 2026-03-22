#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAtEnd(Node* &head, int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->next = NULL;
    if (head == NULL) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void deleteNode(Node* &head, int val) {
    if (head == NULL) {
        cout << "List is empty." << endl;
        return;
    }

    if (head->data == val) {
        Node* temp = head;
        head = head->next;
        delete temp;
        cout << val << " deleted from list." << endl;
        return;
    }

    Node* curr = head;
    Node* prev = NULL;

    while (curr != NULL && curr->data != val) {
        prev = curr;
        curr = curr->next;
    }

    if (curr == NULL) {
        cout << val << " not found in list." << endl;
        return;
    }

    prev->next = curr->next;
    delete curr;
    cout << val << " deleted from list." << endl;
}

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

    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtEnd(head, 40);
    insertAtEnd(head, 50);
    display(head);

    deleteNode(head, 30);
    display(head);

    deleteNode(head, 10);
    display(head);

    deleteNode(head, 50);
    display(head);

    deleteNode(head, 99);
    return 0;
}
