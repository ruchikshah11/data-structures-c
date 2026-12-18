#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(NULL) {}
};

class CircularLinkedList {
    Node* tail;

public:
    CircularLinkedList() : tail(NULL) {}

    void insertFront(int val) {
        Node* newNode = new Node(val);
        if (!tail) {
            tail = newNode;
            tail->next = tail;
            return;
        }
        newNode->next = tail->next;
        tail->next = newNode;
    }

    void insertEnd(int val) {
        insertFront(val);
        tail = tail->next;
    }

    void deleteFront() {
        if (!tail) {
            cout << "List is empty.\n";
            return;
        }
        Node* head = tail->next;
        if (head == tail) {
            delete head;
            tail = NULL;
            return;
        }
        tail->next = head->next;
        delete head;
    }

    void display() const {
        if (!tail) {
            cout << "List is empty.\n";
            return;
        }
        Node* curr = tail->next;
        cout << "Circular List: ";
        do {
            cout << curr->data << " -> ";
            curr = curr->next;
        } while (curr != tail->next);
        cout << "(back to head)\n";
    }
};

int main() {
    CircularLinkedList cll;
    cll.insertEnd(10);
    cll.insertEnd(20);
    cll.insertFront(5);
    cll.insertEnd(30);
    cll.display();

    cll.deleteFront();
    cout << "After deleting front:\n";
    cll.display();

    return 0;
}
