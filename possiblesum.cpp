#include <bits/stdc++.h>
using namespace std;

/* ---------------------------- TYPEDEFS ---------------------------- */

using ll  = long long;
using ull = unsigned long long;
using ld  = long double;

using pii = pair<int, int>;
using pll = pair<ll, ll>;

using vi  = vector<int>;
using vll = vector<ll>;
using vpi = vector<pii>;
using vpl = vector<pll>;
using mii = map<int, int>;
using mci = map<char, int>;
using msi = map<string, int>;
using si  = set<int>;
using umii = unordered_map<int, int>;
using umci = unordered_map<char, int>;
using umsi = unordered_map<string, int>;
using usi  = unordered_set<int>;
using usll = unordered_set<ll>;


/* ----------------------------- MACROS ----------------------------- */

#define fastio() ios::sync_with_stdio(false); cin.tie(nullptr)

#define pb push_back
#define eb emplace_back

#define ff first
#define ss second

#define all(x)  (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

#define sz(x) (int)(x).size()

/* ----------------------------- LOOPS ------------------------------ */

#define fr(i,a,b) for(int i = (a); i < (b); i++)
#define rfr(i,a,b) for(int i = (a); i >= (b); i--)

#define each(x,a) for(auto &x : a)

/* -------------------------- CONSTANTS ----------------------------- */

constexpr int INF = 1e9;
constexpr ll LINF = 1e18;

constexpr int MOD = 1e9 + 7;
// constexpr int MOD = 998244353;

/* ---------------------------- DEBUG ------------------------------- */

#ifdef LOCAL
#define debug(x) cerr << #x << " = " << x << endl
#else
#define debug(x)
#endif

/* ---------------------------- SOLUTION ---------------------------- */

bool possible_sum(int n, vector<int> &v, map<int, bool> &memo){
    if(n == 0) return true;
    if(n < 0) return false;

    if(memo.find(n) != memo.end()){
        return memo[n];
    }

    for(int i: v){
        int rem = n-i;

        if(possible_sum(rem, v, memo) == true){
            memo[n] = true;
            return true;
        }
    }

    return false;
}

void solve() {
    ll m, n, a, b, c, f = 1;
    
    vector<int> v = {101, 103, 107, 109, 113};
    map<int, bool> memo;

    if(possible_sum(300, v, memo)){
        cout<<"Yes"<<endl;
    }else{
        cout<<"No"<<endl;
    }
}

/* ------------------------------ MAIN ------------------------------ */

int main() {
    fastio();

    int tc = 1;
    // cin >> tc;

    while (tc--) {
        solve();
    }

    return 0;
}