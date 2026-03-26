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
#define yes cout<<"YES"<<endl
#define no cout<<"NO"<<endl
#define br cout<<endl

void solve(){
  int n,h,k; cin>>n>>h>>k;
  vi a(n); input(a);
  int sum=0;
  int mx=0;
  for(int i=0;i<n;i++){
    sum+=a[i];
  }
  int time=0;
  while(h>sum){
    h-=sum;
    time+=n;
    time+=k;
  }
  int y=-1;
  int x=0;
  for(int i=0;i<n;i++){
    if(x<sum){
        x+=a[i];
    }else{
        y=i;
    }
  }
  if(y!=n-1){
    for(int i=y+1;i<n;i++){
        mx=max(mx,a[i]);
    }
  }
  int mn=0;
  for(int i=0;i<=y;i++){
    mn=min(mn,a[i]);
  }
  int ans=0;
  if(mn>=mx){
    cout<<time+y+1<<endl;
  }else{
    for(int i=0;i<n;i++){
        int temp = a[i];
        a[i]=mx;
        int c=0;
        x=x-a[i]+mx;
        while(true){
            x=x-a[y];
            if(x>=h){
                c++;
                ans=max(ans,c);
            }else{
                x=x-mx+temp;
                a[i]=temp;
                break;
            }
        }
    }
    cout<<time+y+1<<endl;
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
