#include <iostream>
using namespace std;

int linearSearch(const int arr[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}

int main() {
    int arr[] = {15, 42, 7, 23, 89};
    int n = 5;
    int target = 23;

    int idx = linearSearch(arr, n, target);
    if (idx != -1) {
        cout << "Element " << target << " found at index " << idx << "\n";
    } else {
        cout << "Element " << target << " not found\n";
    }
    return 0;
}
