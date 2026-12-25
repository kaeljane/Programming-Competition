#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    ll n, k; cin>>n>>k;

    vector<string> carta(n + 1, "");
    vector<bool> removida(n + 1, false);

    for (ll i = 0; i < k; i++) {
        ll c1, c2;
        string p1, p2;

        cin>>c1>>c2>>p1>>p2;

        carta[c1] = p1;
        carta[c2] = p2;

        if (p1 == p2) {
            removida[c1] = true;
            removida[c2] = true;
        }

    }

    map<string, ll> freq;
    ll desconhecidas = 0;

    for (ll i = 1; i <= n; i++) {
        if (removida[i]) continue;

        if (carta[i] == "") {
            desconhecidas++;
        }
        else {
            freq[carta[i]]++;
        }
    }

    ll pares = 0, sozinhas = 0;
    for (auto &par : freq) {
        if (par.second == 2) pares++;
        else if (par.second == 1) sozinhas++;
    }

    // casos de borda
    ll resp = pares;
    if (sozinhas == desconhecidas) {
        resp += sozinhas;
    }
    else if (sozinhas == 0 && desconhecidas == 2) {
        resp += 1;
    }

    cout << resp << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    // ll t; cin>>t; 
    // while (t--)
    solve();

    return 0;
}