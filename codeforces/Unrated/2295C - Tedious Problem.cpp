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
    ll n , x;
    cin >> n >> x;

    vector<ll> a(n);
    for(ll &i :a ) cin >> i;


    vector<ll> b = a;
    sort(begin(b), end(b));
    if(a == b){
        for(int i = 0; i < n; i++){
            cout << '-';
        }
        cout << endl;
        return ;
    }

    vector<char> ops(n);
    ops[0]= '-';
    for(int i = 0 ; i < n-1; i++){
        ll curr = a[i];
        ll next = a[i+1];
        if(curr > next ){
            if(next*x >= curr && next+x >= curr){
                if(next*x < next+x){
                    ops[i+1] = '*';
                    a[i+1] = a[i+1]*x;
                }
                else {
                    ops[i+1] = '+';
                    a[i+1] = a[i+1] + x;
                }
            }
            else if(next*x >= curr) {
                ops[i+1] = '*';
                a[i+1] = a[i+1]*x;
            }
            else if(next + x >= curr){
                ops[i+1] = '+';
                a[i+1] = a[i+1] + x;
            }
            else {
                cout << -1 << endl;
                return ;
            }
        }
        else {
            ops[i+1] = '-';
        }
    }
    for(int i = 0; i< n; i++){
        cout << ops[i];
    }
    cout << endl;
    
    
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