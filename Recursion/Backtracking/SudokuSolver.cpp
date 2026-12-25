// 37. Sudoku Solver

#include <bits/stdc++.h>
using namespace std;

bool isValid(int row, int col, vector<vector<char>> &board, char toPut) {
  for (int i = 0; i < 9; i++) {
    // Checking Row
    if (board[row][i] == toPut)
      return false;

    // Checking Column
    if (board[i][col] == toPut)
      return false;

    // Checking Box
    if (board[3 * (row / 3) + i / 3][3 * (col / 3) + i % 3] == toPut)
      return false;
  }
  return true;
}

bool solve(vector<vector<char>> &board) {
  for (int i = 0; i < 9; i++) {
    for (int j = 0; j < 9; j++) { // Iterate the board

      if (board[i][j] == '.') { // If blank then fill

        for (char c = '1'; c <= '9'; c++) { // Choices are all one digits 1-9
          if (isValid(i, j, board, c)) {
            board[i][j] = c; // ASCII of 0 is 49
            if (solve(board) == true)
              return true;
            else
              board[i][j] = '.'; // backtrack if none valid
          }
        }
        return false; // none valid so backtrack
      }
    }
  }
  return true; // Must be no empty '.' i.e solved!
}

int main() {
  vector<vector<char>> board = {{'5', '3', '.', '.', '7', '.', '.', '.', '.'},
                                {'6', '.', '.', '1', '9', '5', '.', '.', '.'},
                                {'.', '9', '8', '.', '.', '.', '.', '6', '.'},
                                {'8', '.', '.', '.', '6', '.', '.', '.', '3'},
                                {'4', '.', '.', '8', '.', '3', '.', '.', '1'},
                                {'7', '.', '.', '.', '2', '.', '.', '.', '6'},
                                {'.', '6', '.', '.', '.', '.', '2', '8', '.'},
                                {'.', '.', '.', '4', '1', '9', '.', '.', '5'},
                                {'.', '.', '.', '.', '8', '.', '.', '7', '9'}};
  solve(board);

  for (const vector<char> &v : board) {
    for (const char &s : v) {
      cout << s << " ";
    }
    cout << endl;
  }
}