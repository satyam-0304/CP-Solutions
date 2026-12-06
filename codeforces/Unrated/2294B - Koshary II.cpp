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
    ll x, k;
    cin >> x >> k;

    if(k&1){
        int d = (k/2)+1;
        int e = k/2;
        int minn = d + e*2;
        int maxx = d*3 + e*2;
        if(x >= minn && x <= maxx){
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
    }
    else {
        int d,e;
        d = e = k/2;
        int minn = d + e*2;
        int maxx = d*3 + e*2;
        if(x >= minn && x <= maxx){
            cout << "YES\n";
        }
        else {
            cout << "NO\n";
        }
        

    }


    
    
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