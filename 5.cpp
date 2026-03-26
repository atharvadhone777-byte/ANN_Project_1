#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
using namespace std;
 
#define int long long
#define endl "\n"
#define br cout << endl
#define pb push_back
#define vi vector<int>
template<class T> using ordered_set = tree<T, null_type, less<T>, rb_tree_tag,tree_order_statistics_node_update>;
 
void solve() {
    int n,k,time;
    cin >> n >> k >> time;
    vi v(n);
    int tot = 0;
    for(int i = 0; i < n; i++){
        cin >> v[i];
        tot+=v[i];
    }
    vi pf(n+1);
    vi sm(n+1,1e18);
    vi m(n+1);
    for(int i = 0; i < n; i++){
        pf[i+1] = pf[i]+v[i];
        sm[i+1] = min(sm[i],v[i]);
    }
    for(int i = n-1; i >= 0; i--){
        m[i] = max(m[i+1],v[i]);
    }
    int rounds = k/tot;
    k%=tot;
    int r = n*rounds+time*(rounds-1);
    if (k) r+=time;
    else{
        cout << r << endl;
        return;
    }
    for(int i = 1; i <= n; i++){
        int t = pf[i];
        if (sm[i]<m[i]){
            t+=m[i];
            t-=sm[i];
        }
        if (t>=k){
            cout << r+i << endl;
            return;
        }
    }
}
signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin >> t; while (t--) 
 
    solve(); return 0;
}
 