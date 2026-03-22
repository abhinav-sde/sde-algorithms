#include <iostream>
#include <vector>
#include <string>
using namespace std;

/*
 * GRID BACKTRACKING
 * ----------------
 * 1. N-Queens: Place N queens on NxN board
 * 2. Word Search: Find word in grid
 */

// 1. N-Queens
bool isSafe(int row, int col, vector<string>& board, int n) {
    // Check column
    for (int i = 0; i < row; i++)
        if (board[i][col] == 'Q') return false;
    
    // Check upper left diagonal
    for (int i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j] == 'Q') return false;
    
    // Check upper right diagonal
    for (int i = row, j = col; i >= 0 && j < n; i--, j++)
        if (board[i][j] == 'Q') return false;
        
    return true;
}

void solveNQueens(int row, int n, vector<string>& board, vector<vector<string>>& result) {
    if (row == n) {
        result.push_back(board);
        return;
    }
    
    for (int col = 0; col < n; col++) {
        if (isSafe(row, col, board, n)) {
            board[row][col] = 'Q';
            solveNQueens(row + 1, n, board, result);
            board[row][col] = '.'; // Backtrack
        }
    }
}

int main() {
    int n = 4;
    vector<string> board(n, string(n, '.'));
    vector<vector<string>> result;
    
    solveNQueens(0, n, board, result);
    
    cout << "N-Queens Solutions for N=4: " << result.size() << endl;
    for (auto sol : result) {
        for (string row : sol) cout << row << endl;
        cout << endl;
    }
    
    return 0;
}
