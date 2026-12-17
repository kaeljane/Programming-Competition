#include <bits/stdc++.h>
#define int long long
#define vi vector<int>
using namespace std;
#define pair pair<int,int>
#define all(x) (x).begin(), (x).end()
void solve()
{
    //faz o fibo normal
    //verificação básica se é par
    int repete;
    cin >> repete;
    for (int i =0;i<repete;i++){
        int a,n;
        a = 1; n = 2;
        int total = 0;
        int numero; cin >> numero;
        while (n<=numero){
            if (n%2==0){
                total+=n;
            }
            int prox = a+n;
            a = n;
            n = prox;
        }
        cout << total << "\n";
    }

}

signed main()
{
    solve();
    return 0;
}