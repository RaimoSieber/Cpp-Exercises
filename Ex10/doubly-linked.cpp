// Assignment 10, Exercise 1

#include "doubly-linked.h"

List::List(void) {
    this->first = nullptr;
    return;
}

List::~List(void) {
    return;
}

void List::insert(int n) {
    Node *newNode = new Node; //Create new node
    newNode->val = n; //Set value of new node
    newNode->next = nullptr; //Set next pointer of new node to nullpointer
    if (first == nullptr){ //if list is empty
        newNode->prev = nullptr;
        first = newNode;
    } else { //if list is not empty
        Node *currNode = first;
        while (currNode->next != nullptr){ //Go to end of list
            currNode = currNode->next; 
        }
        newNode->prev = currNode; //Link new node to old end of list
        currNode->next = newNode; //Link old end of list to new node
    }  
}

void List::reverse(void) {
    if (first != nullptr){ //reverse only valid if the list is not empty
        //First node
        Node *currNode = first;
        currNode->prev = currNode->next;
        currNode->next = nullptr;
        //Further nodes
        if (currNode->prev != nullptr){ //if there is more than one entry in list
            currNode = currNode->prev;
            while (currNode->next != nullptr){
                Node *temp = currNode->prev;
                currNode->prev = currNode->next;
                currNode->next = temp;
                currNode = currNode->prev;
            }
            //Last node
            currNode->next = currNode->prev;
            currNode->prev = nullptr;
            first = currNode;
        }  
    }
}

void List::print(void) {
    if (first == nullptr){ //if list is empty
        cout << "" << endl;
    } else { //if list is not empty
        Node *currNode = first;
        while (currNode != nullptr){
            cout << currNode->val << " ";
            currNode = currNode->next;
        }
        //cout << currNode->val << " ";
        cout << endl;
    }   
}

/*
int main(void) {
    // Create an empty list
    List l;
    // Fill list with values 1-10
    for (int i = 1; i <= 10; i++){
        l.insert(i);
    }
    // Print filled list
    l.print();
    // Reverse this list
    l.reverse();
    // Print reversed list
    l.print();

    return 0;
}
*/