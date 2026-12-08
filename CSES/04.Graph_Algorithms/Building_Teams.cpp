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

vector<ll> cor; // -1 nao foi visitado (0, 1)
vector<vector<ll>> adj;

bool dfs(ll u, ll c) {
    cor[u] = c;
    for (auto &v : adj[u]) {
        if(cor[v] == -1) {
            ll newCor = c ;
            if (c == 1) newCor = 2;
            else newCor = 1;
            if (!dfs(v, newCor)) return false;
        }
        else if (cor[v] == c) return false;
    }
    return true;
}

void solve() {
    ll n, m, a, b; cin>>n>>m;
    adj.assign(n + 1, {});
    cor.assign(n+1, -1);

    for (ll i = 0; i < m; i++) {
        cin>>a>>b;
        adj[a].push_back(b);
        adj[b].push_back(a);  
    }

    bool notBipartite = 0;
    for (ll i = 1; i < n+1; i++) {
        if (cor[i] == -1) {
            if (!dfs(i, 1)) {
                notBipartite = 1;
                break;
            }
        }
    }
    if (notBipartite) {cout << "IMPOSSIBLE" << '\n'; return;}

    // dbg(cor);
    for (ll i = 1; i < cor.size(); i++) {
        cout << cor[i] << " ";
    }
    cout << '\n';


}
signed main() {
    ___
    //cin>>t;
    //while(t--)
    solve();
    
    return 0;
}