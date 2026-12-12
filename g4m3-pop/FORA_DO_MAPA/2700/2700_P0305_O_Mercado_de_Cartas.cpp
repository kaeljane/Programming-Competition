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

const int MAX = 2e5+5;
ll V[MAX];
#define e(u) (u*2)
#define d(u) (e(u)+1)
#define out (l > r || l > b || r < a)
#define in (a <= l && r <= b)

struct Node {
    ll v = 0;
    Node operator+(const Node b) {return {v + b.v};}
};

struct SEG {
    Node seg[MAX*4];
    int lim; 

    void update(int u, int l, int r, int a, ll b) {
        if (l == r) {seg[u].v = b; return;}
        const int m = (l+r)/2;
        if (a <= m) update(e(u), l, m, a, b);
        else update(d(u), m + 1, r, a, b);
        seg[u] = seg[e(u)] + seg[d(u)];
    }

    void update(int pos, ll newv) {update(1, 0, lim, pos, newv);}

    Node query(int u, int l, int r, int a, int b) {
        if (out) return Node();
        if (in) return seg[u];
        const int m = (l + r) /2;
        return query(e(u), l, m, a, b) + query(d(u), m + 1, r, a, b);
    }
    Node query(int l, int r) {return query(1, 0, lim, l, r);}
} seg;


void solve() {
    int n, q; cin>>n>>q; for (int i = 0; i < n; i++) cin>>V[i];
    seg.lim = n-1;

    vector<pair<ll, int>> pos(n);
    for (int i = 0; i < n; i++) pos[i] = {V[i], i};
    sort(all(pos));
    vector<int> L(q), R(q);
    vector<ll> ans(q, 0);
    vector<tuple<ll, int, int>> ev; 
    for (int i = 0; i < q; i++) {
        ll a, b; cin>>L[i]>>R[i]>>a>>b;
        ev.push_back({b, i, +1});
        ev.push_back({a - 1, i, -1});
    }
    sort(all(ev));
    int ptr = 0;
    for (auto [thr, id, sg] : ev) {
        while (ptr < n && pos[ptr].first <= thr) {
            seg.update(pos[ptr].second, 1);
            ptr++;
        }
        ans[id] += sg * seg.query(L[id]-1, R[id]-1).v;
    }
    for (int i = 0; i < q; i++) cout << ans[i] << '\n';


}
signed main() {
    ___
    //cin>>t;
    //while(t--)
    solve();
    
    return 0;
}