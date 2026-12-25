// Rat in a maze

#include <bits/stdc++.h>
using namespace std;

class Dir {
public:
  char dname;
  int dx = 0;
  int dy = 0;
};

bool is_valid(int x, int y, int n,
              vector<vector<int>> &maze) { // if within bounds and value 1
  return (x >= 0 && x < n && y >= 0 && y < n && maze[x][y] == 1);
}

void solveMaze(vector<vector<int>> &maze, int n, string &path,
               vector<string> &ans, int x, int y, vector<Dir> &choices) {
  if (x == n - 1 && y == n - 1) { // A solution at bottom right
    ans.push_back(path);
    return;
  }

  for (const auto &choice : choices) {
    if (is_valid(x, y, n, maze)) {
      maze[x][y] = 0; // Mark visited so that we don't get stuck in a loop
      path.push_back(choice.dname);
      solveMaze(maze, n, path, ans, x + choice.dx, y + choice.dy, choices);
      maze[x][y] = 1; // Backtrack
      path.pop_back();
    }
  }
}

int main() {
  vector<vector<int>> maze = {
      {1, 0, 0, 0}, {1, 1, 0, 1}, {1, 1, 0, 0}, {0, 1, 1, 1}};
  string path = "";
  vector<string> ans;
  vector<Dir> choices = {{'U', -1, 0}, {'D', 1, 0}, {'L', 0, -1}, {'R', 0, 1}};

  if (maze[0][0] == 1) // Only solve if rat's not Anarkali
    solveMaze(maze, maze.size(), path, ans, 0, 0, choices);

  for (string &s : ans) // Printout
    cout << s << "\n";
}