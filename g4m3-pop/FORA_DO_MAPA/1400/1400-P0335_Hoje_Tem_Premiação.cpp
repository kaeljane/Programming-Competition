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

    menor tempo
    
    
*/
vector<vector<pair<ll, ll>>> adj;
vector<ll> dist;

void dijkstra(ll origem, ll n) {
    dist.assign(n+1, INF);
    dist[origem] = 0;
    // mil anos sem usar priority_queue
    priority_queue<pair<ll, ll>, vector<pair<ll, ll>>, greater<pair<ll, ll>>> pq;
    pq.push({0, origem});

    while (!pq.empty()) {
        ll d = pq.top().first;
        ll u = pq.top().second; // no
        pq.pop();

        if (d > dist[u]) continue;

        for (auto &aresta : adj[u]) {
            ll v = aresta.first;
            ll peso = aresta.second;

            if (dist[u] + peso < dist[v]) {
                dist[v] = dist[u] + peso;
                pq.push({dist[v], v});
            }
        }
    }
}

void solve() {
    ll n, m, u, v, peso; cin>>n>>m;
    
    adj.assign(n+1, vector<pair<ll, ll>>());
    for (ll i = 0; i < m; i++) {
        cin>>u>>v>>peso;
        adj[u].push_back({v, peso}); // nao é bidirecional
        // adj[v].push_back({u, peso});
    }

    dijkstra(1, n);
    // dbg(dist);

    if (dist[n] == INF) cout << -1 << '\n';
    else cout << dist[n] << '\n';

}
signed main() {
    ___
    //cin>>t;
    //while(t--)
    solve();
    
    return 0;
}