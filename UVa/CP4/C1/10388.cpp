#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    string jane, john;
    cin>>jane>>john;

    reverse(all(jane)), reverse(all(john));

    string janeUP, johnUP;

    bool jogoTerminou = 0;

    for (ll k = 1; k <= 1000; k++) {
        if (jane.empty()) {
            reverse(all(janeUP));
            jane = janeUP;
            janeUP.clear();
        }
        if (john.empty()) {
            reverse(all(johnUP));
            john = johnUP;
            johnUP.clear();
        }

        // jogam ao mesmo tempo
        janeUP += jane.back(); jane.pop_back();
        johnUP += john.back(); john.pop_back();

        // so chama random() se der Snap
        if (janeUP.back() == johnUP.back()) {
            if (random()/141%2 == 0) { // jane
                janeUP += johnUP;
                johnUP.clear();
                
                reverse(all(janeUP));
                cout << "Snap! for Jane: " << janeUP << '\n';
                reverse(all(janeUP));

                if (john.empty() && johnUP.empty()) {
                    cout << "Jane wins." << '\n';
                    jogoTerminou = 1;
                    break;
                }
            }
            else {
                johnUP += janeUP;
                janeUP.clear();

                reverse(all(johnUP));
                cout << "Snap! for John: " << johnUP << '\n';
                reverse(all(johnUP));

                if (jane.empty() && janeUP.empty()) {
                    cout << "John wins." << '\n';
                    jogoTerminou = 1;
                    break;
                }
            }
        }

    }
    
    if (!jogoTerminou) cout << "Keeps going and going ..." << '\n';
    

}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    ll t; cin>>t; 
    while (t--) {
        solve();
        if (t) cout << '\n';
    }

    return 0;
}