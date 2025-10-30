#include <bits/stdc++.h>
using namespace std;

pair<string, pair<int,int>> mirrorMazeExit(vector<vector<char>>& maze) {
    int n = maze.size();
    int m = maze[0].size();

    // Directions: right, down, left, up
    vector<pair<int,int>> dirs = {{0,1}, {1,0}, {0,-1}, {-1,0}};
    vector<string> dirNames = {"right", "down", "left", "up"};
    int d = 0; // Start moving right

    int i = 0, j = 0; // Entry point (top-left corner)

    while (i >= 0 && i < n && j >= 0 && j < m) {
        char cell = maze[i][j];

        if (cell == '/') {
            // Reflection pattern for '/'
            d = (d == 0) ? 3 : (d == 1) ? 2 : (d == 2) ? 1 : 0;
        } else if (cell == '\\') {
            // Reflection pattern for '\'
            d = (d == 0) ? 1 : (d == 1) ? 0 : (d == 2) ? 3 : 2;
        }

        i += dirs[d].first;
        j += dirs[d].second;
    }

    string side;
    pair<int,int> coord;

    if (i < 0) {
        side = "top";
        coord = {0, j};
    } else if (i >= n) {
        side = "bottom";
        coord = {n - 1, j - 1};
    } else if (j < 0) {
        side = "left";
        coord = {i, 0};
    } else {
        side = "right";
        coord = {i, m - 1};
    }

    return {side, coord};
}

int main() {
    vector<vector<char>> maze = {
        {'.', '/', '.'},
        {'\\', '.', '/'},
        {'.', '.', '.'}
    };

    auto result = mirrorMazeExit(maze);
    cout << "Exited at " << result.first 
         << " (" << result.second.first 
         << ", " << result.second.second << ")\n";

    return 0;
}
