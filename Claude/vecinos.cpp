#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<string> grid = {
        "#.#",
        "..#",
        "##."
    };
    int n = grid.size(), m = grid[0].size();   // 1. tamaño del grid
    int dr[] = {-1, 1, 0, 0};
    int dc[] = { 0, 0,-1, 1};

    int r = 1, c = 1;                          // 1. casilla actual: el centro
    int paredes = 0;
    for (int d = 0; d < 4; d++) {
        int nr = r + dr[d], nc = c + dc[d];
        if (nr < 0 || nr >= n || nc < 0 || nc >= m) continue;
        // 2. lo que hacemos con cada vecina:
        cout << "vecina (" << nr << ", " << nc << ") = " << grid[nr][nc] << '\n';
        if (grid[nr][nc] == '#') paredes++;
    }
    cout << "paredes alrededor: " << paredes << '\n';
}