#include <iostream>
#include <vector>
using namespace std;

struct Triplet {
    int row;
    int col;
    int val;
};

int main() {
    int rows = 4, cols = 5;
    int matrix[4][5] = {
        {0, 0, 3, 0, 4},
        {0, 0, 5, 7, 0},
        {0, 0, 0, 0, 0},
        {0, 2, 6, 0, 0}
    };

    vector<Triplet> sparse;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (matrix[i][j] != 0) {
                Triplet t = {i, j, matrix[i][j]};
                sparse.push_back(t);
            }
        }
    }

    cout << "Sparse Matrix Triplet Representation (Row Col Value):\n";
    cout << rows << "\t" << cols << "\t" << sparse.size() << "\n";
    for (size_t i = 0; i < sparse.size(); i++) {
        cout << sparse[i].row << "\t" << sparse[i].col << "\t" << sparse[i].val << "\n";
    }

    return 0;
}
