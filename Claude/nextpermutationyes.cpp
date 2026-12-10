#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    cin.tie(nullptr);
    ios::sync_with_stdio(false);
    vector<int> grid = {2, 3, 1};
    sort(grid.begin(), grid.end());
    do {
        for(int x: grid) cout << x;
        cout << "\n";
    }  while(next_permutation(grid.begin(), grid.end())); 
}