#include <iostream>
using namespace std;

void towerOfHanoi(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        cout << "Move disk 1 from " << source << " to " << destination << "\n";
        return;
    }
    towerOfHanoi(n - 1, source, destination, auxiliary);
    cout << "Move disk " << n << " from " << source << " to " << destination << "\n";
    towerOfHanoi(n - 1, auxiliary, source, destination);
}

int main() {
    int disks = 3;
    cout << "Tower of Hanoi moves for " << disks << " disks:\n";
    towerOfHanoi(disks, 'A', 'B', 'C');
    return 0;
}
