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
    
    not DP
    
*/

void solve() {
    ll n; cin>>n;
    ll somaa = 0;
    vector<ll> v(n); f(i, 0, n) {cin>>v[i]; somaa += v[i];}
    vector<ll> p(n+1, 0); f (i, 0, n) p[i+1] = p[i] + v[i];

    ll minn = INF;
    for (ll b = 2; b <= n - 3; b++) {
        for (ll c = b + 1; c <= n - 2; c++) {
            ll cc = p[c] - p[b];

            ll melhorA = 1;
            for (ll a = 1; a < b; a++) {
                if (abs(2 * p[a] - p[b]) < abs(2 * p[melhorA] - p[b])) melhorA = a; //
            }

            ll melhorD = c + 1;
            for (ll d = c + 1; d < n; d++) {
                if (abs(2 * p[d] - p[c] - somaa) < abs(2 * p[melhorD] - p[c] - somaa)) melhorD = d;
            }

            ll aa = p[melhorA], bb = p[b] - p[melhorA], dd = p[melhorD] - p[c], ee = somaa - p[melhorD]; 

            minn = min(minn, max({aa, bb, cc, dd, ee}) - min({aa, bb, cc, dd, ee}));

        }



    }

    cout << minn << '\n';



}
signed main() {
    ___
    //cin>>t;
    //while(t--)
    solve();
    
    return 0;
}