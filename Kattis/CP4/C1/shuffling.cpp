#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    ll n; string fazer; cin>>n>>fazer;

    vector<ll> cartas;
    
    for (ll i = 0; i < n; i++) {
        cartas.push_back(i);
    }

    vector<ll> metade1; 
    vector<ll> metade2;
    
    vector<ll> curr; // vamos comparar com cartas
    ll qtPassadas = 0;

    if (fazer == "in") {
        for (ll i = 0; i < n/2; i++) 
            metade1.push_back(cartas[i]);
        for (ll i = n/2; i < n; i++)
            metade2.push_back(cartas[i]);
        while (cartas != curr){
            curr.clear();

            for (ll i = 0; i < n/2; i++) {
                curr.push_back(metade2[i]);
                curr.push_back(metade1[i]);
            }

            if (n % 2 != 0) curr.push_back(metade2.back());

            metade1.clear();
            metade2.clear();

            for (ll i = 0; i < n/2; i++) 
                metade1.push_back(curr[i]);
            for (ll i = n/2; i < n; i++)
                metade2.push_back(curr[i]);
                
            qtPassadas++;
        }
    }
    else {
        for (ll i = 0; i < (n+1)/2; i++) 
            metade1.push_back(cartas[i]);
        for (ll i = (n+1)/2; i < n; i++)
            metade2.push_back(cartas[i]);
        while (cartas != curr){
            curr.clear();

            for (ll i = 0; i < n/2; i++) {
                curr.push_back(metade1[i]);
                curr.push_back(metade2[i]);
            }

            if (n % 2 != 0) curr.push_back(metade1.back());

            metade1.clear();
            metade2.clear();

            for (ll i = 0; i < (n+1)/2; i++) 
                metade1.push_back(curr[i]);
            for (ll i = (n+1)/2; i < n; i++)
                metade2.push_back(curr[i]);
                
            qtPassadas++;
        }
    }

    cout << qtPassadas << '\n';
    

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    // ll t; cin>>t; 
    // while (t--)
    solve();

    return 0;
}