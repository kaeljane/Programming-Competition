#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    char peca; ll m, n; cin>>peca>>m>>n;

    if (peca == 'r') {
        cout << min(m, n) << '\n';
    }
    else if (peca == 'K') {
        cout << ((m+1)/2) * ((n+1)/2) << '\n';
    }
    else if (peca == 'k') {
        cout << (m*n+1)/2 << '\n';
    }
    else if (peca == 'Q') {
        cout << min(m, n) << '\n';
    }

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll t; cin>>t; 
    while (t--)
    solve();

    return 0;
}