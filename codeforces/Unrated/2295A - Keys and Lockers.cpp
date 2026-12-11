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
    for(int &i :a ) cin >> i;

    vector<double> b(n);
    for(int i= 0; i < n; i++){
        double m = (a[i]+1)/(3.0);
        b[i] = m;
    }
    int ans = -1;
    double c = 0;
    for(int i =0; i < n; i++){
        int x = round(b[i]);
        if(x == b[i]) continue;
        else {
            if(ans == -1) ans = a[i];
            else{
                if(ans > a[i]) {
                    ans = a[i];
                    
                }
            }
        }
    }
    cout << ans << endl;

    
    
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