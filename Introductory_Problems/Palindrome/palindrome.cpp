#include <bits/stdc++.h>
using namespace std;
using l = long long;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string p, resultado = "", mid = "";
    cin >> p;
    vector<int> cnt(26,0);
    int tam = int(p.size()), odd = 0, contador = 0;
    for (char c : p) cnt[c- 'A']++;
    for (int n: cnt) {
        resultado += string(n / 2, 'A' + contador);   // n/2 copias de la letra
        if(n & 1) {
            odd++;
            mid='A' + contador;
        } 
        contador ++;
    }
    if (odd <= 1) {
        string invertido(resultado.rbegin(), resultado.rend());
        cout << resultado + mid + invertido << "\n";
    }
    else {
        cout << "NO SOLUTION" << "\n";
    }

}