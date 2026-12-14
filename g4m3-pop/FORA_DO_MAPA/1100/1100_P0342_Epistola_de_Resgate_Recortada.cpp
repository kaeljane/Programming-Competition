// ------------ Repetition repetition repetition repetition repetition repet... ------------
#include <bits/stdc++.h>
#define ll long long
#define ii pair<ll, ll>
#define vl vector<long long>
#define vll vector<vector<long long>>
#define all(v) (v).begin(), (v).end()
#define rall(v) (v).rbegin(), (v).rend()
#define soma(v) accumulate(all(v), 0LL)
#define max_el(v) *max_element(all(v))
#define min_el(v) *min_element(all(v))
#define f(i,b,e) for (ll i = (b); i < (e); i++)
#define rf(i,b,e) for (ll i = (b); i >= (e); i--)
#define fi first
#define pb push_back
#define pf push_front
#define ppb pop_back
#define ppf pop_front
#define sec second
#define el '\n'
#define imp(v, t, e) copy(v.begin(), v.end(), ostream_iterator<t> (cout, e))
#define uset unordered_set
#define ___ ios::sync_with_stdio(false); cin.tie(nullptr);
// Kaeljane
using namespace std;

ll MOD = 1e9 + 7; // 998244353;
ll INF = 1e18 + 7;
const int MAXN = 1e5 + 5;
// matriz vll mat(n, vl(m, 0))

ll n, t, k, x, y, z, ans;
string s, a, b, c;

template<class T1,class T2>ostream& operator<<(ostream& out,const pair<T1,T2>& v){
    return out<<'('<<v.first<<','<<v.second<<')';
}

template<class C>auto operator<<(ostream& out,const C& v)->decltype(
    v.begin(),v.end(),
    typename enable_if<!is_convertible<C,string>::value>::type(),out){
    out<<"[ ";
    for(const auto& y:v)
        out<<y<<" ";
    return out<<"]";
}

template<class T,class... A>void _dbg(const char* s,const T& x,const A&... r){
    int b=0;
    while(*s&&(*s!=','||b)){
        b+=(*s=='('||*s=='['||*s=='{')-(*s==')'||*s==']'||*s=='}');
        cerr<<*s++;
    }
    cerr<<"="<<x;
    if constexpr(sizeof...(r)){
        cerr<<" "; _dbg(s+1+(s[1]==' '),r...);
    } else cerr<<"\n";
}

#define dbg(...) _dbg(#__VA_ARGS__, __VA_ARGS__)

/* (mind) 
    Time: 
    Padrão: 
    
    
*/

void solve() {
    ll n, q, qt = 0; string s; cin>>n>>q>>s;
    
    vector<vector<ll>> prefS(26, vector<ll>(n+1, 0));
    string sub;

    for (ll i = 0; i < n; i++) { // calc prefix
        prefS[s[i]-'a'][i+1] = 1;
    }
    
    for (ll i = 0; i < 26; i++) {
        for (ll j = 1; j <= n; j++) {
            prefS[i][j] += prefS[i][j-1];
        }
    }
    // dbg(prefS);
    
    for (ll i = 0; i < q; i++) {
        cin>>sub; ll tamSub = sub.size();

        if ((ll)sub.size() > (ll)s.size()) {
            cout << 0 << '\n';
        }
        else {
            // chato
            // ver quantas letras é necessario na sub
            vector<ll> tem(26, 0); ll coringa = 0;
            for (ll j = 0; j < tamSub; j++) {
                if (sub[j] == '_') coringa++;
                else {
                    tem[sub[j] - 'a']++;
                }
            }

            // ver se na janela tem o que a gente quer 
            bool deuBom = 1;
            qt = 0;
            for (ll j = 1; j <= n - tamSub + 1; j++) {
                deuBom = 1;
                for (ll k = 0; k < 26; k++) {
                    if (prefS[k][j + tamSub  - 1] - prefS[k][j-1] < tem[k]) deuBom = 0;
                }
                if (deuBom) qt++;
            }
            cout << qt << '\n';
        }
    }



}
signed main() {
    ___
    //cin>>t;
    //while(t--)
    solve();
    
    return 0;
}