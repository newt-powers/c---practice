#include <iostream>
using namespace std;

class Node {
    public:
        int value;
        Node *next;
};

class doubleNode {
    public:
        int value;
        doubleNode *next;
        doubleNode *prior;
};

int main() {
    Node *head = new Node();

    Node *one = new Node();
    Node *two = new Node();
    Node *three = new Node();

    one->value = 1;
    two->value = 2;
    three->value = 3;

    one->next = two;
    two->next= three;
    three->next = NULL;

    //linked list
    head = one;
    while(head != NULL) {
        cout << "The value of the node is " << head->value << endl;
        head = head->next;
    }

    //circular linked list
    int count = 0;
    head = one;
    three->next = one;
    while(head != NULL && count < 5) {
        cout << "The circular value of the node is " << head->value << endl;
        head = head->next;
        count++;
    }

    //doubly linked list
    doubleNode *doubleHead = new doubleNode();

    doubleNode *doubleOne = new doubleNode();
    doubleNode *doubleTwo = new doubleNode();
    doubleNode *doubleThree = new doubleNode();

    doubleOne->value = 1;
    doubleTwo->value = 2;
    doubleThree->value = 3;

    doubleOne->next = doubleTwo;
    doubleTwo->next= doubleThree;
    doubleThree->next = NULL;

    doubleOne->prior = NULL;
    doubleTwo->prior = doubleOne;
    doubleThree->prior = doubleTwo;

    doubleHead = doubleOne;
    while(doubleHead != NULL) {
        cout << "The double value of the node is " << doubleHead->value << endl;
        doubleHead = doubleHead->next;
    }
    doubleHead = doubleThree;
    while(doubleHead != NULL) {
        cout << "The double prior value of the node is " << doubleHead->value << endl;
        doubleHead = doubleHead->prior;
    }

    return 0;
}