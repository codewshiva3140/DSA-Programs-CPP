#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* createNode(int val) {
    Node* newNode = new Node();
    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}

void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int countNodes(Node* root) {
    if (root == NULL) return 0;
    return 1 + countNodes(root->left)
             + countNodes(root->right);
}

int main() {
    Node* root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);
    root->right->left = createNode(6);
    root->right->right = createNode(7);

    cout << "Tree Structure:" << endl;
    cout << "        1"       << endl;
    cout << "       / \\"     << endl;
    cout << "      2   3"     << endl;
    cout << "     / \\ / \\"  << endl;
    cout << "    4  5 6  7"   << endl;
    cout << endl;

    cout << "Inorder   (L→Root→R): ";
    inorder(root);
    cout << endl;

    cout << "Preorder  (Root→L→R): ";
    preorder(root);
    cout << endl;

    cout << "Postorder (L→R→Root): ";
    postorder(root);
    cout << endl;

    cout << "Total nodes = "
         << countNodes(root) << endl;

    return 0;
}
