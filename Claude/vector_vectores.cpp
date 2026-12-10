#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int n = 2, m = 3;
    vector<vector<int>> dist(n, vector<int>(m, -1));
    for(auto& c: dist) {
        for(int& a: c) {
            a = 2;
        }
    }
     for(auto c: dist) {
        for(int a: c) {
            cout << a;
        }
        cout << "\n";
    }
}
