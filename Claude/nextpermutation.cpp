#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    vector<string> grid = {
        ".#.",
        "..#",
        "##.",
    };
    int n = grid.size(), m = grid[0].size(), r= 1,  c =1, paredes = 0;
    int dr[] = {-1, 1, 0, 0};
    int dc[] = {0, 0, -1, 1};
    for (int d = 0; d<4; d++) {
       int nr = r + dr[d]; int nc = c + dc[d];
        if (nr <0 || nr >=n || nc <0 || nc >=n) continue;
        cout << "Aqui es" << grid[nr][nc] << "\n";
        if (grid[nr][nc] == '#')paredes ++;

    }
    cout << "Paredes: " << paredes;
}