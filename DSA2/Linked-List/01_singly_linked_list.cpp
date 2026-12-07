#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

void insertFront(Node*& head, int val) {
    Node* newNode = new Node(val);
    newNode->next = head;
    head = newNode;
}

void insertBack(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (head == nullptr) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void deleteValue(Node*& head, int val) {
    if (head == nullptr) return;
    if (head->data == val) {
        Node* toDelete = head;
        head = head->next;
        delete toDelete;
        return;
    }
    Node* temp = head;
    while (temp->next != nullptr && temp->next->data != val) {
        temp = temp->next;
    }
    if (temp->next != nullptr) {
        Node* toDelete = temp->next;
        temp->next = temp->next->next;
        delete toDelete;
    }
}

bool search(Node* head, int val) {
    while (head != nullptr) {
        if (head->data == val) return true;
        head = head->next;
    }
    return false;
}

void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL" << endl;
}

int main() {
    Node* head = nullptr;
    insertBack(head, 10);
    insertBack(head, 20);
    insertFront(head, 5);
    insertBack(head, 30);

    cout << "List: ";
    printList(head);

    deleteValue(head, 20);
    cout << "After deleting 20: ";
    printList(head);

    cout << "Search 10: " << (search(head, 10) ? "Found" : "Not Found") << endl;
    return 0;
}
