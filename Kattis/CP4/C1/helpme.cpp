#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

string listar(vector<string> &tab, bool branco) {
    string tipos = "KQRBNP";
    string res = "";

    for (auto tipo : tipos) {
        char alvo = branco ? tipo : (char)tolower(tipo);
        
        for (ll k = 0; k < 8; k++) {
            int i = branco ? 7-k : k;

            for (ll j = 0; j < 8; j++) {
                if (tab[2*i+1][4*j+2] != alvo) continue;
                if (!res.empty()) res += ',';
                if (tipo != 'P') res += tipo;
                res += (char)('a' + j);
                res += (char)('0' + (8-i));
            }
        }
    }
    return res;

}

void solve() {
    vector<string> tab(17); 
    for (ll i = 0; i < 17; i++) {
        cin>>tab[i];
    }

    cout << "White: " << listar(tab, true) << '\n';
    cout << "Black: " << listar(tab, false) << '\n';

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    // ll t; cin>>t; 
    // while (t--)
    solve();

    return 0;
}