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
    int l, a,b;
    cin >> l >> a >> b;

    vector<int> ai;
    ai.push_back(0);
    vector<int> bi;
    bi.push_back(0);

    int f1 = a%l;
    int n = 1;
    while(f1 != 0){
        n++;
        ai.push_back(f1);
        f1 = (n*a)%l;
    }
    int f2 = b%l;
    int n1 = 1;
    while(f2 != 0){
        n1++;
        bi.push_back(f2);
        f2 = (n1*b)%l;
    }

    int x = min(ai.size(), bi.size());
    int i = 0;
    int cnt = 0;
    while(i < ai.size()){
        auto it = find(begin(bi), end(bi), ai[i]);
        if(it != bi.end()){
            cnt ++;
        }
        i++;
    }
    cout << cnt << endl;
    
    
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