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
    int n;
    cin >> n ;

    vector<int> a(n);
    for(int &i : a) cin >> i;

    
    int idx = -1;
    for(int i = 0; i < n; i++){
        if(a[i] != (n-i)){
            idx = i;
            break;
        }
    }
    if(idx != -1){
        int target = n-idx;
        auto it = find(begin(a), end(a), target);
        reverse(begin(a)+idx, it+1);
    }
    // cout << idx << '\n';
    for(int i = 0; i < n; i++){
        cout << a[i] << " ";
    }
    cout << '\n';
    
    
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