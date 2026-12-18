#include <iostream>
using namespace std;

const int MAX_DEQUE = 10;

class Deque {
    int arr[MAX_DEQUE];
    int front;
    int rear;
    int size;

public:
    Deque() : front(-1), rear(0), size(0) {}

    bool isFull() const { return size == MAX_DEQUE; }
    bool isEmpty() const { return size == 0; }

    void insertFront(int val) {
        if (isFull()) {
            cout << "Deque Overflow\n";
            return;
        }
        if (front == -1) {
            front = rear = 0;
        } else {
            front = (front - 1 + MAX_DEQUE) % MAX_DEQUE;
        }
        arr[front] = val;
        size++;
    }

    void insertRear(int val) {
        if (isFull()) {
            cout << "Deque Overflow\n";
            return;
        }
        if (front == -1) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % MAX_DEQUE;
        }
        arr[rear] = val;
        size++;
    }

    void deleteFront() {
        if (isEmpty()) {
            cout << "Deque Underflow\n";
            return;
        }
        cout << "Deleted from front: " << arr[front] << "\n";
        if (front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % MAX_DEQUE;
        }
        size--;
    }

    void deleteRear() {
        if (isEmpty()) {
            cout << "Deque Underflow\n";
            return;
        }
        cout << "Deleted from rear: " << arr[rear] << "\n";
        if (front == rear) {
            front = rear = -1;
        } else {
            rear = (rear - 1 + MAX_DEQUE) % MAX_DEQUE;
        }
        size--;
    }

    void display() const {
        if (isEmpty()) {
            cout << "Deque is empty.\n";
            return;
        }
        cout << "Deque elements: ";
        for (int i = 0; i < size; i++) {
            cout << arr[(front + i) % MAX_DEQUE] << " ";
        }
        cout << "\n";
    }
};

int main() {
    Deque dq;
    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertFront(5);
    dq.insertFront(2);
    dq.display();

    dq.deleteFront();
    dq.deleteRear();
    dq.display();

    return 0;
}
