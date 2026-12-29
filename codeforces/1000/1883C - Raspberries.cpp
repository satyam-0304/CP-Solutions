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

    int n , k;
    cin >> n >> k;

    vector<int> a(n), mod(n);

    int even_cnt = 0;
    for(int i= 0; i < n; i++){
        int x;
        cin >> x;
        a[i] = x;
        if(!(x&1)) even_cnt++;
        mod[i] = x%k;
    }

    auto it = find(begin(mod), end(mod), 0);
    if(it != end(mod)){
        cout << 0 << '\n';
        return ;
    }
    int max_it = *max_element(begin(mod), end(mod));
    if(k != 4){
        cout << (k-max_it) << '\n';
        return ;
    }

    else{
        if(even_cnt >= 2){
            cout << 0 << '\n';
            return ;
        }
        if(even_cnt == 1){
            cout << 1 << '\n';
            return ;
        }
        else {
            if(max_it == 1) {
                cout << 2 << '\n';
                return ;
            }
            else {
                cout << k-max_it << '\n';
                return ;
            }
        }
    }

    
    


    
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