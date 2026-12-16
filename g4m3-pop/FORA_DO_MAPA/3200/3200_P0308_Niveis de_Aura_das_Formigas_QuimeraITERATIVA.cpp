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
    Padrão: Segtree Persistente: Num trecho [L, R] fixo, contar quantos 
            são <= X e achar o K-ésimo menor
    
    
*/

const int MAX = 2e5 + 5;
int lc[MAX*22], rc[MAX*22], cnt[MAX*22];
int tot = 0;
int root[MAX];
int lim;

int update(int prev, int l, int r, int pos) {
    int first = ++tot;
    int cur = first;
    while (l < r) {
        cnt[cur] = cnt[prev] + 1;
        int m = (l + r) >> 1;
        if (pos <= m) {
            rc[cur] = rc[prev];
            lc[cur] = ++tot;
            cur = lc[cur];
            prev = lc[prev];
            r = m;
        }
        else {
            lc[cur] = lc[prev];
            rc[cur] = ++tot;
            cur = rc[cur];
            prev = rc[prev];
            l = m + 1;
        }
    }
    cnt[cur] = cnt[prev] + 1;
    return first;
}

int kth(int u, int v, int l, int r, int k) {
    while (l < r) {
        int m = (l+r) >> 1;
        int c = cnt[lc[v]] - cnt[lc[u]];
        if (c >= k) {
            u = lc[u];
            v = lc[v];
            r = m;
        }
        else {
            k -= c;
            u = rc[u];
            v = rc[v];
            l = m + 1;
        }
    }
    return l;
}

int cntle(int u, int v, int l, int r, int x) {
    int res = 0;
    while (l < r) {
        int m = (l+r) >> 1;
        if (x <= m) {
            u = lc[u];
            v = lc[v];
            r = m;
        }
        else {
            res += cnt[lc[v]] - cnt[lc[u]];
            u = rc[u];
            v = rc[v];
            l = m + 1;
        }
    }
    return res + cnt[v] - cnt[u];
}


void solve() {
    int n, q; cin>>n>>q;
    vector<ll> V(n+1), vals;
    for (int i = 1; i <= n; i++) {cin>>V[i]; vals.push_back(V[i]);}

    sort(all(vals));
    vals.erase(unique(all(vals)), vals.end());
    lim = vals.size() - 1;
    root[0] = 0;
    for (int i = 1; i <= n; i++) {
        int id = lower_bound(all(vals), V[i]) - vals.begin();
        root[i] = update(root[i-1], 0, lim, id); 
    }
    while (q--) {
        int t; cin>>t;
        if (t == 1) {
            int l, r; ll x; cin>>l>>r>>x;
            int idx = upper_bound(all(vals), x) - vals.begin();
            if (idx == 0) cout << 0 << '\n';
            else cout << cntle(root[l-1], root[r], 0, lim, idx-1) << '\n';
        }
        else {
            int l, r, k; cin>>l>>r>>k;
            int id = kth(root[l-1], root[r], 0, lim, k);
            cout<< vals[id] << '\n';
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