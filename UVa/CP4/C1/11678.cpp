#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    ll a, b, x; 
    while (cin>>a>>b) {
        if (a == 0 && b == 0) break;

        set<ll> A;
        set<ll> B;

        for (ll i = 0; i < a; i++) {
            cin>>x;
            A.insert(x);
        }
        
        for (ll i = 0; i < b; i++) {
            cin>>x;
            B.insert(x);
        }
        ll cur1 = 0, cur2 = 0;
        for (auto &x : A) {
            if (!B.count(x)) cur1++;
        }

        for (auto &x : B) {
            if (!A.count(x)) cur2++;
        }

        cout << min(cur1, cur2) << '\n';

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