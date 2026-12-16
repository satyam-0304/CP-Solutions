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
    cin >> n;

    vector<int> a(n);
    for(int &i : a) cin >> i;

    if(is_sorted(begin(a), end(a))){
        cout << a.size() << endl;
        return ;
    }
    int cnt = 0;
    for(int i = 1; i < n-1; i++){
        if(a[i] > a[i-1] && a[i] > a[i+1]){
            cnt++;
        }
    }
    cout << 1 << endl;
    
    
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