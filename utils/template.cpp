#include <bits/stdc++.h>
#include <iostream>
using namespace std;

// Fast I/O
#define FAST_IO ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);

// Common macros
#define ll long long
#define ull unsigned long long
#define ld long double
#define pb push_back
#define mp make_pair
#define sz(x) ((int)(x).size())
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

// Loop macros
#define FOR(i, a, b) for(int i = (a); i < (b); i++)
#define FORE(i, a, b) for(int i = (a); i <= (b); i++)
#define RFOR(i, a, b) for(int i = (a); i > (b); i--)
#define RFORE(i, a, b) for(int i = (a); i >= (b); i--)

// Container shortcuts
#define vi vector<int>
#define vll vector<ll>
#define vvi vector<vi>
#define vvll vector<vll>
#define pii pair<int, int>
#define pll pair<ll, ll>
#define vpii vector<pii>
#define vpll vector<pll>

// Constants
const int MOD = 1e9 + 7;
const int INF = 1e9;
const ll LLINF = 1e18;
const ld EPS = 1e-9;
const ld PI = acos(-1.0);

// Utility functions
template<typename T> void chmax(T &a, T b) { a = max(a, b); }
template<typename T> void chmin(T &a, T b) { a = min(a, b); }
template<typename T> void print_vector(const vector<T> &v) {
    for(int i = 0; i < sz(v); i++) {
        cout << v[i] << (i == sz(v) - 1 ? '\n' : ' ');
    }
}

// Debug macro (only works in debug mode)
#ifdef LOCAL
#define debug(x) cerr << #x << " = " << x << endl;
#define debug2(x, y) cerr << #x << " = " << x << ", " << #y << " = " << y << endl;
#else
#define debug(x)
#define debug2(x, y)
#endif

void solve() {
    // Your solution here
    
}

int main() {
    FAST_IO;
    
    int t = 1;
    // cin >> t; // Uncomment for multiple test cases
    
    while(t--) {
        solve();
    }
    
    return 0;
} 