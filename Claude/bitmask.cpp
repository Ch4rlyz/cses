#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main() {
    string s = "abc";
    int k = int(s.size());
    for (int x = 0; x <(1<<k); x++) {
        cout << "{";
        for(int mask = 0; mask < k; mask++) {
            if (x >> mask & 1) cout << s[mask];
        }
        cout << "}";
    }
}
