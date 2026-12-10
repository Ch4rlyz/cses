#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    cin.tie(nullptr);
    string x;
    int contador = 0;
    cin >> x;
    vector<int> lista(int(x.size()));
    for (char c : x) {
        lista[contador] = int(c - '0');
        contador += 1;
    }   
    cout << accumulate(lista.begin(), lista.end(), 0LL);    
}


