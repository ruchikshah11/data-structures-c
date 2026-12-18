#include <iostream>
#include <vector>
using namespace std;

bool isSafe(const vector<vector<int> >& board, int row, int col, int N) {
    for (int i = 0; i < col; i++) {
        if (board[row][i]) return false;
    }
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j]) return false;
    }
    for (int i = row, j = col; i < N && j >= 0; i++, j--) {
        if (board[i][j]) return false;
    }
    return true;
}

bool solveNQueens(vector<vector<int> >& board, int col, int N) {
    if (col >= N) return true;
    for (int row = 0; row < N; row++) {
        if (isSafe(board, row, col, N)) {
            board[row][col] = 1;
            if (solveNQueens(board, col + 1, N)) return true;
            board[row][col] = 0;
        }
    }
    return false;
}

int main() {
    int N = 4;
    vector<vector<int> > board(N, vector<int>(N, 0));

    if (solveNQueens(board, 0, N)) {
        cout << N << "-Queens Solution:\n";
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                cout << (board[i][j] ? "Q " : ". ");
            }
            cout << "\n";
        }
    } else {
        cout << "No solution exists.\n";
    }
    return 0;
}
