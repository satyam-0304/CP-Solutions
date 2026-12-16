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
    int n, x, y;
    cin >> n >> x >> y;

    vector<int> a(n);
    for(int &i : a) cin >> i;

    vector<int> b; //inside regin
    vector<int> d; // outside regin
    //getting outside region from the actual arr
    for(int i = 0; i < x; i++){
        d.push_back(a[i]);
    }
    for(int i = y; i < n; i++){
        d.push_back(a[i]);
    }

    //getting inside region from the actual arr
    for(int i = x; i < y; i++){
        b.push_back(a[i]);
    }
    //finding min element iterator to get smallest element infront
    auto it = min_element(begin(b), end(b));
    //c keeping the lexo smallest inside region 

    vector<int> c;
    if(it != end(b)){
        for(int i = it-begin(b); i < b.size(); i++){
            c.push_back(b[i]);
        }
        
        for(int i = 0; i < it-begin(b); i++){
            c.push_back(b[i]);
        }

    }
    //if in case d is empty that is there is no outside region elements

    if(d.size() == 0){
        for(int i = 0; i < c.size(); i++){
            cout << c[i] << " ";
        }
        cout << endl;
        return ;
    }
    //getting idx to break the outside region arr
    int idx = -1;
    for(int i = 0; i < d.size(); i++){
        if(c[0] < d[i]) {
            idx = i;
            break;
        }
    }
    vector<int > ans;
    if(idx != -1){

        for(int i =0; i < idx; i++){
            ans.push_back(d[i]);
        }
        for(int i = 0; i < c.size(); i++){
            ans.push_back(c[i]);
        }
        for(int i =idx; i < d.size(); i++ ){
            ans.push_back(d[i]);
        }
        
        for(int i = 0; i < ans.size(); i++){
            cout << ans[i] << " ";
        }
        cout << endl;
        return ;
    }
    
    for(int i =0; i < d.size(); i++){
        ans.push_back(d[i]);
    }
    for(int i = 0; i < c.size(); i++){
        ans.push_back(c[i]);
    }
    
    for(int i = 0; i < ans.size(); i++){
        cout << ans[i] << " ";
    }
    cout << endl;
    return ;

    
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