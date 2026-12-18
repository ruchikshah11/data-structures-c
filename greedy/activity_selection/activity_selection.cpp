#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Activity {
    int start;
    int finish;
};

bool compareFinish(const Activity& a, const Activity& b) {
    return a.finish < b.finish;
}

int main() {
    vector<Activity> acts = {{1, 2}, {3, 4}, {0, 6}, {5, 7}, {8, 9}, {5, 9}};
    sort(acts.begin(), acts.end(), compareFinish);

    cout << "Selected activities (start, finish):\n";
    int lastFinish = -1;
    for (size_t i = 0; i < acts.size(); i++) {
        if (acts[i].start >= lastFinish) {
            cout << "  (" << acts[i].start << ", " << acts[i].finish << ")\n";
            lastFinish = acts[i].finish;
        }
    }
    return 0;
}
