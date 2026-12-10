#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int main(){
    string s = "Pruebaaaaat";
    for (char& c: s) {
        c = tolower(c);
        cout <<  c; 
    } ; 
    vector <int> cnt(26,0);
    for (char c: s) {
        cnt[c-'a']++;
    }
    cout << s[*max_element(cnt.begin(), cnt.end())];
}