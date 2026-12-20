#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    ll maos; char naipe; cin>>maos>>naipe;
    string s;

    map<char, ll> d;
    map<char, ll> naoD;

    d['A'] = 11, naoD['A'] = 11;
    d['K'] = 4, naoD['K'] = 4;
    d['Q'] = 3, naoD['Q'] = 3;
    d['J'] = 20, naoD['J'] = 2;
    d['T'] = 10, naoD['T'] = 10;
    d['9'] = 14, naoD['9'] = 0;
    d['8'] = 0, naoD['8'] = 0;
    d['7'] = 0, naoD['7'] = 0;
    
    ll soma = 0;
    for (ll i = 0; i < 4*maos; i++) {
        cin>>s;
        if (s[1] == naipe) {
            soma += d[s[0]];
        }
        else {
            soma += naoD[s[0]];
        }
    }

    cout << soma << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    // ll t; cin>>t; 
    // while (t--)
    solve();

    return 0;
}