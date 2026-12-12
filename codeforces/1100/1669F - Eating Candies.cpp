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
    for(int &i : a){
        cin >> i;
    }

    int l = 0;
    int h = n-1;
    int alice = a[0]; // l
    int bob = a[n-1]; // h
    int ans = 0;
    while(l<h){
        if(alice == bob){
            ans = n - (h-l-1);
            l++;
            alice += a[l]; 
        }
        else if(alice > bob){
            h--;
            bob += a[h];
        }
        else {
            l++;
            alice += a[l];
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