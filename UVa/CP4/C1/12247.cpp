#include <bits/stdc++.h>
#define all(v) (v).begin(), (v).end()
#define ll long long
using namespace std;

/*
    
*/

void solve() {
    ll INF = 1000;
    vector<ll> princ(3);
    vector<ll> princes(2);

    while (cin>>princ[0]>>princ[1]>>princ[2]>>princes[0]>>princes[1]) {
        if (princ[0] == 0 && princ[1] == 0 && princ[2] == 0 &&
            princes[0] == 0 && princes[1] == 0
        ) break;

        sort(all(princ)), sort(all(princes));
        
        set<ll> cartasNoJogo;
        for (auto &p : princ) {
            cartasNoJogo.insert(p);
        }
        for (auto &p : princes) {
            cartasNoJogo.insert(p);
        }


        ll qtCartasObt = 0; 
        
        for (auto &p : princes) {
            bool maior = 0;
            // objetivo jogar da pior forma
            for (auto &pp: princ) {
                if (pp > p && pp != INF) {
                    maior = 1;
                    pp = INF;
                    break;
                }
            }
            // tirar o menor elemento
            if (!maior) {
                for (auto &pp: princ) {
                    if (pp != INF) {
                        pp = INF; 
                        qtCartasObt++;
                        break; 
                    }
                }
            }

        }
   
        if (qtCartasObt == 1) {
            for (auto &pp: princ) {
                if (pp != INF) {
                    bool achou = 0;
                    for (ll i = 1; ; i++) {
                        if (!cartasNoJogo.count(pp + i)) {
                            if (pp + i > 52) {
                                cout << -1 << '\n';
                            }
                            else {
                                cout << pp + i << '\n'; // analisar
                            }
                            achou = 1;
                            break;   
                        }
                    }
                    if (achou) break;
                }
            }
        }
        else if (qtCartasObt == 2) { // ele ja vence é só escolher alguma carta pequena que ainda nao esteja no jogo
            for (ll i = 1; ; i++) {
                if (!cartasNoJogo.count(i)) {
                    cout << i << '\n';
                    break;
                }
            }
        }
        else {
            cout << -1 << '\n';
        }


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