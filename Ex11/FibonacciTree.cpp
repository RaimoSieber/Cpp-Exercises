// Assignment 11, Exercise 1

#include <iostream>

using namespace std;


int fibonacci(int n) {
    if (n == 0 || n == 1){
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

enum NodeType {Internal, Leaf};

struct Node {
    NodeType type;
    int value;
    Node *left;
    Node *right;
};

void buildTree(int n, Node *newNode) {
    newNode->value = fibonacci(n);
    if (n == 0 || n == 1){
        // node type
        newNode->type = Leaf;
        // left leaf
        newNode->left = nullptr;
        // right leaf
        newNode->right = nullptr;
    } else {
        // node type
        newNode->type = Internal;
        // left leaf
        Node *leftNewNode = new Node;
        newNode->left = leftNewNode;
        buildTree(n-1, leftNewNode);
        // right leaf
        Node *rightNewNode = new Node;
        newNode->right = rightNewNode;
        buildTree(n-2, rightNewNode);
    }
}

void preOrderPrint(Node *node) {
    if (node->type == Leaf){
        cout << node->value << " ";
    } else {
        cout << node->value << " ";
        preOrderPrint(node->left);
        preOrderPrint(node->right);
    }
}

int size(Node *node) {
    if (node->type == Leaf){
        return 1;
    } else {
        return 1 + size(node->left) + size(node->right);
    }
}

int depth(Node *node) {
    if (node->type == Leaf){
        return 1;
    } else {
        return 1 + depth(node->left);
    }
}

int numLeaves(Node *node) {
    if (node->type == Leaf){
        return 1;
    } else {
        return numLeaves(node->left) + numLeaves(node->right);
    }
}


int main() {
    // Input
    int n;
    cin >> n;
    // Build tree
    Node *baseNode = new Node;
    buildTree(n, baseNode);
    // Print tree in pre-order manner
    cout << "Call tree in pre-order: ";
    preOrderPrint(baseNode);
    cout << endl;
    // Print size of tree
    cout << "Call tree size: " << size(baseNode) << endl;
    // Print depth of tree
    cout << "Call tree depth: " << depth(baseNode) << endl;
    // Print number of leaves of tree
    cout << "Call tree leafs: " << numLeaves(baseNode) << endl;
    
    return 0;
}