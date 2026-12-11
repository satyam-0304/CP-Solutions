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

    auto it = max_element(begin(a), end(a));
    int dist = it-begin(a);

    vector<vector<int>> pr(n, vector<int>(2));
    for(int i = 0; i < n; i++){
        pr[i][0] = a[i];
        pr[i][1] = i;
    }

    sort(rbegin(pr), rend(pr));
    // for(int i = 0; i < n; i++){
    //     cout << pr[i][0] << " " << pr[i][1] << " ";
    // }
    // cout << endl;
    ll sum = dist;
    for(int i = 0; i < n-1; i++){
        sum += (abs(pr[i+1][1] - pr[i][1]));
    }
    cout << sum << endl;
    
    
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