#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Item {
    int value;
    int weight;
};

bool compareRatio(const Item& a, const Item& b) {
    return static_cast<double>(a.value) / a.weight > static_cast<double>(b.value) / b.weight;
}

double fractionalKnapsack(int W, vector<Item>& items) {
    sort(items.begin(), items.end(), compareRatio);
    double totalValue = 0.0;

    for (size_t i = 0; i < items.size(); i++) {
        if (W >= items[i].weight) {
            W -= items[i].weight;
            totalValue += items[i].value;
        } else {
            totalValue += items[i].value * (static_cast<double>(W) / items[i].weight);
            break;
        }
    }
    return totalValue;
}

int main() {
    vector<Item> items = {{60, 10}, {100, 20}, {120, 30}};
    int W = 50;

    cout << "Maximum Fractional Knapsack value for capacity " << W << ": "
         << fractionalKnapsack(W, items) << "\n";
    return 0;
}
