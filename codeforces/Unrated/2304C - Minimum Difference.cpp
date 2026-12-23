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
    int n, s;
    cin >> n >> s;

    int sum = n*(n+1)/2;

    if(s < sum){
        cout << -1 << '\n';
        return ;
    }
    vector<int> a(n);
    for(int i = 0; i < n; i++){
        a[i] = i;
    }
    int ini_sum = sum-n;
    int rnd = s - ini_sum;
    int x = rnd/n;
    int y = rnd%n;
    for(int i = 0; i < n ;i++){
        a[i] += x;
    }
    for(int i = n-1; i >= 0 && y != 0; i--){
        a[i] += 1;
        y--;
    }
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