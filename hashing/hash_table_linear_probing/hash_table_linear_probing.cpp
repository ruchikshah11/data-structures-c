#include <iostream>
#include <vector>
using namespace std;

class HashTableLinearProbing {
    int capacity;
    vector<int> table;
    static const int EMPTY = -1;
    static const int DELETED = -2;

    int hashFunc(int key) const {
        return key % capacity;
    }

public:
    HashTableLinearProbing(int size) : capacity(size), table(size, EMPTY) {}

    void insert(int key) {
        int idx = hashFunc(key);
        int start = idx;
        while (table[idx] != EMPTY && table[idx] != DELETED) {
            idx = (idx + 1) % capacity;
            if (idx == start) {
                cout << "Hash table is full!\n";
                return;
            }
        }
        table[idx] = key;
    }

    int search(int key) const {
        int idx = hashFunc(key);
        int start = idx;
        while (table[idx] != EMPTY) {
            if (table[idx] == key) return idx;
            idx = (idx + 1) % capacity;
            if (idx == start) break;
        }
        return -1;
    }

    void removeKey(int key) {
        int idx = search(key);
        if (idx != -1) table[idx] = DELETED;
    }

    void display() const {
        for (int i = 0; i < capacity; i++) {
            cout << i << ": ";
            if (table[i] == EMPTY) cout << "EMPTY\n";
            else if (table[i] == DELETED) cout << "DELETED\n";
            else cout << table[i] << "\n";
        }
    }
};

int main() {
    HashTableLinearProbing ht(7);
    int keys[] = {10, 17, 24, 5};
    for (int i = 0; i < 4; i++) ht.insert(keys[i]);

    cout << "Hash Table (Linear Probing):\n";
    ht.display();

    cout << "Index of 24: " << ht.search(24) << "\n";
    ht.removeKey(17);
    cout << "Index of 24 after deleting 17: " << ht.search(24) << "\n";
    return 0;
}
