#include <bits/stdc++.h>
using namespace std;

// --- Speed Optimization ---
void fast_io() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
}

// --- Type Aliases & Utilities ---
using ll = long long;
using ld = long double;
const ll INF = 1e18;
const ll MOD = 1e9 + 7; // 1000000007

// --- Core Logic Goes Here ---
void solve() {

    // Your code starts here
    int n, k, p;
    cin >> n >> k >> p;

    vector<ll> a(n);
    for(ll &i : a) cin >> i;

    sort(begin(a), end(a));

    ll total = 0;

    for(int i = 0;i < n; i += k){
        ll sum = 0;
        if(n-i < k){
            for(int j = i; j < n; j++){
                total += a[j];
            }
            continue;
        }
        else {
            for(int j = i;( j < i+k && j < n); j++){
                sum += a[j];
            }
        }
        total += (sum > p ? sum: p);
    }
    cout << total << endl;
    
}

int main() {
    // Optimize standard I/O operations
    fast_io();

    int t ;
    cin >> t; // Reads number of test cases
    
    while (t--) {
        solve();
    }

    return 0;
}