#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class MaxHeap {
    vector<int> heap;

    void siftUp(int idx) {
        while (idx > 0) {
            int parent = (idx - 1) / 2;
            if (heap[parent] < heap[idx]) {
                swap(heap[parent], heap[idx]);
                idx = parent;
            } else {
                break;
            }
        }
    }

    void siftDown(int idx) {
        int n = static_cast<int>(heap.size());
        while (true) {
            int largest = idx;
            int left = 2 * idx + 1;
            int right = 2 * idx + 2;
            if (left < n && heap[left] > heap[largest]) largest = left;
            if (right < n && heap[right] > heap[largest]) largest = right;
            if (largest != idx) {
                swap(heap[idx], heap[largest]);
                idx = largest;
            } else {
                break;
            }
        }
    }

public:
    void insert(int val) {
        heap.push_back(val);
        siftUp(static_cast<int>(heap.size()) - 1);
    }

    int extractMax() {
        int maxVal = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        if (!heap.empty()) siftDown(0);
        return maxVal;
    }

    void display() const {
        cout << "Max-Heap array: ";
        for (size_t i = 0; i < heap.size(); i++) cout << heap[i] << " ";
        cout << "\n";
    }
};

int main() {
    MaxHeap mh;
    int vals[] = {10, 40, 15, 50, 30};
    for (int i = 0; i < 5; i++) mh.insert(vals[i]);

    mh.display();
    cout << "Extracted max: " << mh.extractMax() << "\n";
    mh.display();
    return 0;
}
