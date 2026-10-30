#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pbk push_back
#define ins insert
#define pi pair<ll,ll>
#define py cout<<"YES\n";
#define pys cout<<"Yes\n";
#define pn cout<<"NO\n";
#define pns cout<<"No\n";
#define co(x1) cout<<x1<<"\n";
#define ct(x1) cout<<x1<<" ";
#define elc cout<<"\n";
#define el "\n";
#define fl(x1,x2,x3,x4) for(int x1=x2;x1<x3;x1+=x4)
#define flr(x1,x2,x3,x4) for(int x1=x2;x1>=x3;x1-=x4)
#define flx(x1) for(auto x:x1) ct(x) elc
#define acv(x1,x) for(auto x:x1)
#define acp(x1,x,y) for(auto [x,y]:x1)
#define forni for(int i=0;i<n;i++)
#define all(x1) x1.begin(),x1.end()
#define allr(x1) x1.rbegin(),x1.rend()
#define sz(x) x.size()
#define vec(x) vector<x>

void asikM(){
    ll n,k,ans=1;
    cin>>n>>k;
    map<ll,ll>m;
    vector<ll>v(n);
    for(auto& x:v){
        cin>>x; 
        m[x]++;
    }
    sort(all(v));
    fl(i,0,n,1){
        ll av=m[i+1]+m[(i+1)*2]+m[(i+1)*3];
        ll l=0,r=n-1,in=-1;
        while(l<=r){
            ll md=l+(r-l)/2;
            if(4*(i+1)<=v[md]){
                in=md;
                r=md-1;
            } else l=md+1;
        }
        if(in!=-1) av+=(n-in);
        ll rem=n-av;
        if(rem<=k){
            ans=max(ans,(ll)i+1);
            // cout<<ans<<" "<<i<<el
        }
    }      
    co(ans)
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll t=1;
    cin>>t;
    while(t--)
    asikM();      
    return 0;
}

