#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    ll m, n;
    while (cin>>m>>n) {
        if (m == 0 && n == 0) break;
        ll menor = min(m, n);
        ll maior = max(m, n);
        
        ll ans = 0;

        if (menor == 0) ans = 0;
        else if (menor == 1) ans = maior;
        else if (menor == 2) {
            ans = maior/4 * 4;

            if (maior % 4 >= 2) {
                ans += 4;
            }
            else if (maior % 4 == 1) {
                ans += 2;
            }
        }
        else {
            ans = (m*n+1) / 2;
        }

        cout << ans << " knights may be placed on a " << m << " row " << n << " column board."<< '\n';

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