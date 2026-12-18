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
    int n, q;
    cin >> n >> q;

    vector<int> a(n);
    for(int &i : a) cin >> i;
    vector<int> b(n);
    for(int &i : b) cin >> i;

    if(a[n-1] < b[n-1]) {
        a[n-1] = b[n-1];
    }
    for(int i = n-2; i >= 0; i--){
        if(a[i] < a[i+1] || a[i] < b[i]){
            if(a[i+1] > b[i]){
                a[i] = a[i+1];
            }
            else {
                a[i] = b[i];
            }
        }
    }
    vector<int> pref(n+1);
    for(int i = 1; i < n+1; i++){
        pref[i] = pref[i-1] + a[i-1];
    }
    vector<int> ans;
    while(q--){
        int l, r ;
        cin >> l >> r;
        int p = pref[r] - pref[l-1];
        ans.push_back(p);
    }

    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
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