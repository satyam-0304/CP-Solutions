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
    int n, k;
    cin >> n >> k;

    string s;
    cin >> s;

    bool isavail = (s[n-1] == 'l');
    vector<int> pref(n+1);
    pref[0] = 0;

    for(int i = 1; i < n+1; i++){
        pref[i] = pref[i-1] + (s[i-1] == 'o');
    }
    int rem = 0;
    int best_len = 0;
    for(int i = n-2; i >= 1;i--){
        int cost = 0;
        if(s[i] != 'w') cost++;
        if(isavail == 0) cost++;
        if(s[i] == 'l') isavail = 1;

        rem = k - cost;
        if(rem < 0){
            continue;
        }
        int cnt_o = pref[i];
        int not_o = i-pref[i];
        int total_o = cnt_o + min(rem, not_o);
        if(total_o >= 1) best_len = max(best_len, total_o+2);
    }
    cout << best_len << '\n'; 





    
    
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