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
ll ns[MAX];
#define e(u) (u*2)
#define d(u) (e(u) + 1) 
#define out (l > r || l > b || r < a)
#define in (a <= l && r <= b)

struct Node {
    long long v = 0;
};

struct SEG {
    Node seg[MAX*4];
    int lim;

    void update(int u, int l, int r, int a, int b, ll x) {
        if (out) return;
        if (in) {seg[u].v += x; return;}
        const int m = (l+r)/2;
        update(e(u), l, m, a, b, x);
        update(d(u), m + 1, r, a, b, x);
    }
    void update(int a, int b, ll x) {update(1, 0, lim, a, b, x);}

    ll query(int u, int l, int r, int pos) {
        if (l == r) return seg[u].v;
        const int m = (l+r)/2;
        if (pos <= m) return seg[u].v + query(e(u), l, m, pos);
        return seg[u].v + query(d(u), m+1, r, pos);
    }
    ll query(int pos) {return query(1, 0, lim, pos);}
} seg;


void solve() {
    int n, q; cin>>n>>q;
    for (int i = 0; i < n; i++) cin>>ns[i];
    seg.lim = n-1;
    while (q--) {
        int t; cin>>t;
        if (t == 1) {
            int a, b; ll u; cin>>a>>b>>u;
            seg.update(a-1, b-1, u);
        }
        else {
            int k; cin>>k;
            cout << ns[k-1] + seg.query(k-1) << '\n';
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