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
    string s;
    int n;
    cin >> s;
    n = s.size();
    int cnt = 0;
    if(s[0] == 'u'){
        cnt++;
        s[0] = 's';
    }
    if(s[n-1] == 'u'){
        cnt++;
        s[n-1] = 's';
    }

    int i = 1; 
    while(i < n-1){
        if(s[i] == s[i+1] && s[i] == 'u'){
            cnt += 1;
            s[i+1] = 's';
            i += 2;
        }
        else {
            i++;
        }
    }
    cout << cnt << '\n';
    
    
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