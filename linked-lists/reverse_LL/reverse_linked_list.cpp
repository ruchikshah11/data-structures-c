#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(NULL) {}
};

void insertEnd(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (!head) {
        head = newNode;
        return;
    }
    Node* temp = head;
    while (temp->next) {
        temp = temp->next;
    }
    temp->next = newNode;
}

void display(Node* head) {
    while (head) {
        cout << head->data << " -> ";
        head = head->next;
    }
    cout << "NULL\n";
}

Node* reverseIterative(Node* head) {
    Node* prev = NULL;
    Node* curr = head;
    while (curr) {
        Node* nextNode = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextNode;
    }
    return prev;
}

Node* reverseRecursive(Node* head) {
    if (!head || !head->next) {
        return head;
    }
    Node* newHead = reverseRecursive(head->next);
    head->next->next = head;
    head->next = NULL;
    return newHead;
}

int main() {
    Node* head = NULL;
    for (int i = 1; i <= 5; i++) {
        insertEnd(head, i * 10);
    }

    cout << "Original List: ";
    display(head);

    head = reverseIterative(head);
    cout << "After Iterative Reverse: ";
    display(head);

    head = reverseRecursive(head);
    cout << "After Recursive Reverse: ";
    display(head);

    return 0;
}
