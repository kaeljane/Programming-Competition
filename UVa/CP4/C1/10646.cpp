#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    ll n; cin>>n;
    ll casee = 1;
    while (n--) {
        vector<string> cartas(52);
        for (ll i = 0; i < 52; i++) {
            cin>>cartas[i];
        }

        vector<string> mao(25);
        for (ll i = 27; i < 52; i++) {
            mao[i-27] = cartas[i];
        }

        for (ll i = 0; i < 25; i++) {
            cartas.pop_back();
        }
        ll y = 0;
        for (ll i = 0; i < 3; i++) {
            string topo = cartas.back();
            
            ll valor = 0;
            if (isalpha(topo[0])) valor = 10;
            else valor = topo[0] - '0';
            
            y += valor;

            cartas.pop_back();
            for (ll j = 0; j < (10 - valor); j++) {
                cartas.pop_back();
            }
        }

        for (auto &m : mao) {
            cartas.push_back(m);
        }

        cout <<"Case " << casee << ": " << cartas[y-1] << '\n';

        casee++;

    }


}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    // ll t; cin>>t; 
    // while (t--)
    solve();

    return 0;
}