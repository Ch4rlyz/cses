#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    const int MOD = 1e9+7;
    int base, e;
    long long r = 1;
    cin >> base >> e;
    while (e > 0) {
        if (e % 2 != 0) r = r*base % MOD;
        base = base*base% MOD;
        e = e/2;     
}
    cout << r;
}
