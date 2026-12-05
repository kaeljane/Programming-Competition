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
    
    pulada pq tinha muito texto
    passou de primeira manjo muito
    
*/

void solve() {
    ll n, m, l, c; char d; string etapas; cin>>n>>m>>l>>c>>d;

    vector<vector<char>> mat(n+2, vector<char>(m+2, '#'));

    for (ll i = 1; i <= n; i++) {
        for (ll j = 1; j <= m; j++) {
            cin>>mat[i][j];
        }
    }
    vector<ll> di = {-1, 0, 1, 0};
    vector<ll> dj = {0, 1, 0, -1}; // sentido horário
    ll dir = 0; // aponta para o norte inicialmente

    // muda caso contrario
    if (d == 'S') dir = 2;
    else if (d == 'L') dir = 1;
    else if (d == 'O') dir = 3;

    cin>>etapas;
    ll batidas = 0;

    for (ll i = 0; i < etapas.size(); i++) {
        if (etapas[i] == 'F') {
            ll ni = l + di[dir];
            ll nj = c + dj[dir];
            if (mat[ni][nj] == '#') {
                batidas++;
            }
            else {
                l = ni;
                c = nj;
            }
        }
        else if (etapas[i] == 'E') {
            // usar aquele negocio de mod negativo
            dir = (((dir - 1) % 4) + 4) % 4;

        }
        else {
            dir = (dir + 1) % 4;
        }
    }

    cout << l << " " << c << " ";
    if (dir == 0) cout << 'N' << '\n';
    if (dir == 1) cout << 'L' << '\n';
    if (dir == 2) cout << 'S' << '\n';
    if (dir == 3) cout << 'O' << '\n';
    cout << batidas << '\n';


}
signed main() {
    ___
    //cin>>t;
    //while(t--)
    solve();
    
    return 0;
}