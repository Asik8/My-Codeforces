#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pb push_back
#define pbs insert
#define pi pair<ll,ll>
#define py cout<<"YES\n";
#define pys cout<<"Yes\n";
#define pn cout<<"NO\n";
#define pns cout<<"No\n";
#define co(x1) cout<<x1<<"\n";
#define ct(x1) cout<<x1<<" ";
#define elc cout<<"\n";
#define el "\n";
#define fl(x1,x2,x3) for(int x1=x2;x1<x3;x1++)
#define flr(x1,x2,x3) for(int x1=x2;x1>=x3;x1--)
#define flx(x1) for(auto x:x1) ct(x) elc
#define forni for(int i=0;i<n;i++)
#define all(x1) x1.begin(),x1.end()
#define allr(x1) x1.rbegin(),x1.rend()
#define sz(x) x.size()
#define vec(x) vector<x>

void asikM(){
    ll n;
    cin >> n;
    vector <ll> v(n);
    for (auto& x:v) cin >>x; 
    vec(ll) ans(n+1,LLONG_MAX);
    map<ll,vector<ll>>m;
    forni{
        if(m[v[i]].empty()) m[v[i]].pb(-1);
        m[v[i]].pb(i);
    }
    for(auto &[x,y]:m){
        ll mx=LONG_LONG_MIN,d=sz(y);
        for(int i=1;i<d;i++) mx=max(mx,(y[i]-y[i-1]));
        mx=max(mx,n-y[d-1]);
        // cout<<x<<" "<<mx<<el
        ans[mx]=min(ans[mx],x);
    }
    for(int i=1;i<=n;i++) ans[i]=min(ans[i],ans[i-1]);
    fl(i,1,n+1) if(ans[i]==LLONG_MAX) ans[i]=-1;
    // flx(ans)
    fl(i,1,n+1) cout<<ans[i]<<" ";
    elc
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    ll t=1;
    cin >> t;
    while (t--)
    asikM();      
    return 0;
}