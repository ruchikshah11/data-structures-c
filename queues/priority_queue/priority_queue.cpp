#include <iostream>
#include <vector>
using namespace std;

struct PQItem {
    int value;
    int priority;
};

class PriorityQueue {
    vector<PQItem> items;

public:
    void enqueue(int value, int priority) {
        PQItem item = {value, priority};
        items.push_back(item);
    }

    int peekHighestIndex() const {
        if (items.empty()) return -1;
        size_t best = 0;
        for (size_t i = 1; i < items.size(); i++) {
            if (items[i].priority > items[best].priority) {
                best = i;
            }
        }
        return static_cast<int>(best);
    }

    void dequeue() {
        int idx = peekHighestIndex();
        if (idx == -1) {
            cout << "Priority Queue is empty.\n";
            return;
        }
        cout << "Dequeued value: " << items[idx].value
             << " (priority " << items[idx].priority << ")\n";
        items.erase(items.begin() + idx);
    }

    void display() const {
        cout << "Priority Queue:\n";
        for (size_t i = 0; i < items.size(); i++) {
            cout << "  Value: " << items[i].value
                 << ", Priority: " << items[i].priority << "\n";
        }
    }
};

int main() {
    PriorityQueue pq;
    pq.enqueue(100, 2);
    pq.enqueue(200, 5);
    pq.enqueue(300, 1);
    pq.enqueue(400, 4);

    pq.display();
    pq.dequeue();
    pq.dequeue();
    pq.display();

    return 0;
}
