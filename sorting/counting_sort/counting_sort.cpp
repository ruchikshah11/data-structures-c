#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void countingSort(vector<int>& arr) {
    if (arr.empty()) return;
    int maxVal = *max_element(arr.begin(), arr.end());
    vector<int> count(maxVal + 1, 0);
    vector<int> output(arr.size());

    for (size_t i = 0; i < arr.size(); i++) count[arr[i]]++;
    for (int i = 1; i <= maxVal; i++) count[i] += count[i - 1];
    for (int i = static_cast<int>(arr.size()) - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        count[arr[i]]--;
    }
    arr = output;
}

int main() {
    vector<int> arr = {4, 2, 2, 8, 3, 3, 1};
    cout << "Original array: ";
    for (size_t i = 0; i < arr.size(); i++) cout << arr[i] << " ";
    cout << "\n";

    countingSort(arr);

    cout << "Sorted array:   ";
    for (size_t i = 0; i < arr.size(); i++) cout << arr[i] << " ";
    cout << "\n";
    return 0;
}
