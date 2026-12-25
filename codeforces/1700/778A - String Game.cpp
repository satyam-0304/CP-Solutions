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

string t;
string s;


// --- Core Logic Goes Here ---
bool isvalidstr(int k, int n, int m, vector<int> idx){
    vector<int> vec(n, 0);
    
    for(int i = 0; i < k; i++){
        vec[idx[i]-1] = 1;
    }
    int ptr = 0;
    for(int i = 0; i < n && ptr < m; i++){
        
        if(vec[i] == 0){
            if(t[i] == s[ptr]){
                ptr++;
            }
        }
    }
    if(ptr == m){
        return 1;
    }
    return 0;
}

int main() {
    // Optimize standard I/O operations
    fast_io();
    
    cin >> t >> s;
    int n = t.size();
    vector<int> idx(n);
    int m = s.size();


    for(int &i : idx)cin >> i;

    int l = 1, h = n-m;
    int ans = 0;
    while(l <= h){
        int mid = l + (h-l)/2;
        if(isvalidstr(mid, n, m, idx)){
            ans = mid;
            l = mid+1;
        }
        else {
            h = mid-1;
        }
    }
    cout << ans << '\n';


    return 0;
}