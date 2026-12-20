
#include<iostream>
using namespace std;
struct Node {
    int data;
    Node* next;
};
Node* head = NULL;
void insert(int value, int pos) {

    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;
    // Insertion at first position
    if(pos == 1) {
        newNode->next = head;
        head = newNode;
        return;
    }
    Node* temp = head;
    // Move to the node before the required position
    for(int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    if(temp == NULL) {
        cout << "Invalid position!" << endl;
        delete newNode;
        return;
    }
    // Insert the new node
    newNode->next = temp->next;
    temp->next = newNode;

    cout << "Node inserted successfully!" << endl;
}

void display() {
    Node* temp = head;
    while(temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}
int main() {

    insert(10, 1);
    insert(20, 2);
    insert(30, 3);

    cout << "Original List: ";
    display();

    insert(15, 2);

    cout << "After Insertion: ";
    display();

    return 0;
}
