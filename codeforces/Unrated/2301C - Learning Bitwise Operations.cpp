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

ll n,k;

int func(vector<int> nums, int bit){
    if(bit < 0) return 0;

    vector<int> zero;
    vector<int> one;
    for(int i : nums){
        if((i >> bit) & 1){
            one.push_back(i);
        }
        else {
            zero.push_back(i);
        }
    }
    int x = zero.size();
    int y = one.size();
    if(x >= k && y >= k){
        return min(func(zero, bit-1), func(one, bit-1));
    }
    else if(x >= k){
        return func(zero, bit-1);
    }
    else if(y >= k){
        return func(one, bit-1);
    }
    return (1 << bit) + func(nums, bit-1);
}
void solve() {

    // Your code starts here
    cin >> n >> k;
    
    vector<int> a(n);
    for(int &i : a) cin >> i;

    cout << func(a, 19) << '\n';
    
    
    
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