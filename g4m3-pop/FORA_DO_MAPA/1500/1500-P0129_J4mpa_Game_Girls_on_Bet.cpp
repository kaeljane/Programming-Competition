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
    ll a, b, c; cin>>a>>b>>c;

    ll qtB = 0, qtR = 0;
    ll finalB = 1, finalR = 1;
    vector<string> pilhaA(a); f (i, 0, a) {
        cin>>pilhaA[i]; 
        if (pilhaA[i][1] == 'B') qtB++; 
        else qtR++;
    }
    finalB *= qtB; // se for 0?
    finalR *= qtR;
    qtB = 0, qtR = 0;
    vector<string> pilhaB(b); f (i, 0, b) {
        cin>>pilhaB[i];
        if (pilhaB[i][1] == 'B') qtB++; 
        else qtR++;
    }
    finalB *= qtB;
    finalR *= qtR;
    qtB = 0, qtR = 0;
    vector<string> pilhaC(c); f (i, 0, c) {
        cin>>pilhaC[i];
        if (pilhaC[i][1] == 'B') qtB++; 
        else qtR++;
    
    }
    finalB *= qtB;
    finalR *= qtR;
    ll num = finalB + finalR; 
    ll total = a * b * c;

    // dbg(num, total, __gcd(num, den));
    
    if (num % total == 0) {
        cout << num / total << '\n';
    }
    else {
        ll gcddd = __gcd(num, total);

        num /= gcddd;
        total /= gcddd;

        cout << num << "/" << total << '\n';
    }
    


}
signed main() {
    ___
    //cin>>t;
    //while(t--)
    solve();
    
    return 0;
}