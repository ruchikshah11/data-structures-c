#include <iostream>
using namespace std;

const int MAX_SIZE = 100;

void display(const int arr[], int n) {
    if (n == 0) {
        cout << "Array is empty.\n";
        return;
    }
    cout << "Array elements: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << "\n";
}

bool insertAt(int arr[], int& n, int pos, int val) {
    if (n >= MAX_SIZE || pos < 0 || pos > n) {
        return false;
    }
    for (int i = n; i > pos; i--) {
        arr[i] = arr[i - 1];
    }
    arr[pos] = val;
    n++;
    return true;
}

bool deleteAt(int arr[], int& n, int pos) {
    if (n == 0 || pos < 0 || pos >= n) {
        return false;
    }
    for (int i = pos; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }
    n--;
    return true;
}

void reverseArray(int arr[], int n) {
    int left = 0, right = n - 1;
    while (left < right) {
        int temp = arr[left];
        arr[left] = arr[right];
        arr[right] = temp;
        left++;
        right--;
    }
}

int main() {
    int arr[MAX_SIZE] = {10, 20, 30, 40, 50};
    int n = 5;

    cout << "Initial:\n";
    display(arr, n);

    insertAt(arr, n, 2, 25);
    cout << "After inserting 25 at index 2:\n";
    display(arr, n);

    deleteAt(arr, n, 3);
    cout << "After deleting element at index 3:\n";
    display(arr, n);

    reverseArray(arr, n);
    cout << "After reversing:\n";
    display(arr, n);

    return 0;
}
