#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n,  vueltas = 1, anterior, actual;
    cin >> n;
    for (int x=0; x<n; x++) vueltas*= 2;
    // x es el numero que convertiremos a binario  
    // n es el numero de bits 
    for (int x= 0; x<vueltas; x++) {
        for (int y = n-1; y >= 0; y--) {
            actual = ((x>>y) & 1);
            if (y== n-1) cout << actual;
            else cout << (actual ^ anterior);
            anterior = actual;
        }
        cout << "\n";
    }
}