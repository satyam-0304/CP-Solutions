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

    vector<int> a(n);
    vector<int> mpp(n + 1, 0), cnt(n + 1, 0);
    for(int &i : a){
        cin >> i;
        mpp[i]++;
    }
    for(auto &val: mpp){
        if(val % k != 0){
            cout << 0 << '\n';
            return ;
        }
        else {
            val /= k;
        }
    }

    int l = 0, r = 0;
   
    ll ans = 0;
    while(l <= n-1 && r <= n-1){
        int val = a[r];

        //expanding r
        if(cnt[val] < mpp[val]){
            cnt[val]++;
            ans += r-l+1;
            r++;
        }
        //shrinking l
        else {
            cnt[a[l]]--; 
            l++;
        }
    }
    cout << ans << '\n';


    
    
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