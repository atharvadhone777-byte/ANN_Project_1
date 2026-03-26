#include<bits/stdc++.h>
using namespace std;
 
#define int long long
typedef vector<int> vi;
typedef vector<string> vs;
typedef pair<int, int> pii;
typedef vector<pair<int, int>> vpii;

#define all(a) a.begin(), a.end()
#define rall(a) a.rbegin(), a.rend()
#define input(a) for(auto &i: a) cin>>i
#define output(a) for(auto i: a) cout<<i<<" "
#define pb push_back
#define po pop_back
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define br cout<<endl

void solve(){
 int n; cin>>n;
 string s; cin>>s;
 int c0=0,c1=0;
 int a0[n];
 int a1[n];
 int j=0,k=0;
 for(int i=0;i<n;i++){
    if(s[i]=='0'){
        c0++;
        a0[j]=i+1;
        j++;
    }else{
        c1++;
        a1[k]=i+1;
        k++;
    }
 }
 if(c1==0){
    cout<<0<<endl;
 }else if(c1%2==1 && c0%2==0){
    cout<<-1<<endl;
 }else{
    if((c1%2==0 && c0%2==0)){
        cout<<k<<endl;
        for(int i=0;i<k;i++){
            cout<<a1[i]<<" ";
        }
        br;
    }else if((c1%2==1 && c0%2==1) || (c1%2==0 && c0%2==1)){
        cout<<j<<endl;
        for(int i=0;i<j;i++){
            cout<<a0[i]<<" ";
        }
        br;
    }
 }
}
 
signed main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin>>t;
    while(t--){
        solve();
    }
    return 0;
}
