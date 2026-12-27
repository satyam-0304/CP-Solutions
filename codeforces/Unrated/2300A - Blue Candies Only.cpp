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

    string s;
    cin >> s;
    bool k = 0;
    int cnt_b = 0;
    for(int i = 0; i < n; i++){
        if(s[i] == 'R'){
            k = 1;
        }
        else cnt_b++;
    }
    if(k == 0){
        cout << n << '\n';
        return ;
    }
    int cnt = 0;
    int i = 0;
    while(i < n-1){
        if(s[i] == s[i+1] && s[i] == 'R'){
            cnt++;
            i+=2;
        }
        else {
            i++;
        }
    }

    cout << cnt + cnt_b << '\n';

    
    
    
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