#include <iostream>
#include <vector>
using namespace std;

void printMatrix(const vector<vector<int> >& mat) {
    for (size_t i = 0; i < mat.size(); i++) {
        for (size_t j = 0; j < mat[i].size(); j++) {
            cout << mat[i][j] << "\t";
        }
        cout << "\n";
    }
}

vector<vector<int> > addMatrix(const vector<vector<int> >& A, const vector<vector<int> >& B) {
    size_t r = A.size(), c = A[0].size();
    vector<vector<int> > res(r, vector<int>(c, 0));
    for (size_t i = 0; i < r; i++) {
        for (size_t j = 0; j < c; j++) {
            res[i][j] = A[i][j] + B[i][j];
        }
    }
    return res;
}

vector<vector<int> > multiplyMatrix(const vector<vector<int> >& A, const vector<vector<int> >& B) {
    size_t r1 = A.size(), c1 = A[0].size(), c2 = B[0].size();
    vector<vector<int> > res(r1, vector<int>(c2, 0));
    for (size_t i = 0; i < r1; i++) {
        for (size_t j = 0; j < c2; j++) {
            for (size_t k = 0; k < c1; k++) {
                res[i][j] += A[i][k] * B[k][j];
            }
        }
    }
    return res;
}

vector<vector<int> > transposeMatrix(const vector<vector<int> >& A) {
    size_t r = A.size(), c = A[0].size();
    vector<vector<int> > res(c, vector<int>(r, 0));
    for (size_t i = 0; i < r; i++) {
        for (size_t j = 0; j < c; j++) {
            res[j][i] = A[i][j];
        }
    }
    return res;
}

int main() {
    vector<vector<int> > A = {{1, 2}, {3, 4}};
    vector<vector<int> > B = {{5, 6}, {7, 8}};

    cout << "Matrix A + B:\n";
    printMatrix(addMatrix(A, B));

    cout << "Matrix A * B:\n";
    printMatrix(multiplyMatrix(A, B));

    cout << "Transpose of A:\n";
    printMatrix(transposeMatrix(A));

    return 0;
}
