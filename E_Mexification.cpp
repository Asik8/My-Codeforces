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
    ll n,k;
    cin>>n>>k;
    vector <ll> v(n);
    vec(vec(ll))p(n+1);
    for (auto& x:v) cin >>x;
    forni p[v[i]].pb(i);
    if(k==1){
        ll m;
        fl(i,0,n+1){
            if(!sz(p[i])){
                m=i;
                break;
            }
        }
        ll c=0;
        forni{
            if(v[i]>m) c+=m;
            else if(sz(p[v[i]])==1) c+=v[i];
            else c+=m; 
        }
        co(c)
        return;
    }
    ll i=0;
    while(i<=n && sz(p[i])==1) i++;
    ll c=i*(i-1)/2;
    if(i==n-1) c+=i;
    else if(sz(p[i])==0){
        if(k&1) c+=(n-i)*i;
        else c+=(n-i)*(i+1);
    } else{
        if(!(k&1)) c+=(n-i)*i;
        else c+=(n-i)*(i+1);
    }
    co(c)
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