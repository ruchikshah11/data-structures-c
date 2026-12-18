#include <iostream>
#include <vector>
#include <list>
using namespace std;

class HashTableChaining {
    int buckets;
    vector<list<int> > table;

    int hashFunc(int key) const {
        return key % buckets;
    }

public:
    HashTableChaining(int size) : buckets(size), table(size) {}

    void insert(int key) {
        int idx = hashFunc(key);
        table[idx].push_back(key);
    }

    bool search(int key) const {
        int idx = hashFunc(key);
        for (list<int>::const_iterator it = table[idx].begin(); it != table[idx].end(); ++it) {
            if (*it == key) return true;
        }
        return false;
    }

    void removeKey(int key) {
        int idx = hashFunc(key);
        table[idx].remove(key);
    }

    void display() const {
        for (int i = 0; i < buckets; i++) {
            cout << i << ": ";
            for (list<int>::const_iterator it = table[i].begin(); it != table[i].end(); ++it) {
                cout << *it << " -> ";
            }
            cout << "NULL\n";
        }
    }
};

int main() {
    HashTableChaining ht(7);
    int keys[] = {10, 20, 15, 7, 22, 17};
    for (int i = 0; i < 6; i++) ht.insert(keys[i]);

    cout << "Hash Table (Separate Chaining):\n";
    ht.display();
    cout << "Search 15: " << (ht.search(15) ? "Found" : "Not Found") << "\n";

    ht.removeKey(15);
    cout << "Search 15 after deletion: " << (ht.search(15) ? "Found" : "Not Found") << "\n";
    return 0;
}
