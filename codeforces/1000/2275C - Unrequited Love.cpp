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

    map<ll , vector<int>> mpp;

    for(int i = 0; i < (n-4); i++){
        ll sum = 0;
        for(int j = i; j <= i+4; j+= 2){
            if(j != i+4) sum += a[j];
            else sum -= a[j];
        }
        mpp[sum].push_back(i);
    }
    ll tsum = 0;
    for(const auto& [key, val] : mpp){
        if(val.size() > 1) {
            map<int , int> mp;
            ll cnt = 0;
            ll k = val.size();
            for(int i = 0; i < val.size(); i++){
                int x = val[i] - 2;
                int y = val[i] - 4;
                if(mp.find(x) != mp.end()) cnt++;
                if(mp.find(y) != mp.end()) cnt++;
                mp[val[i]] = 1;
            }
            tsum += ((k*(k-1)/2) - cnt);
        }
    }
    cout << tsum << endl;
    
    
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