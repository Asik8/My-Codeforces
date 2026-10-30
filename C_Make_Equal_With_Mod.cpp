#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define pbk push_back
#define ins insert
#define pi pair<ll,ll>
#define py {cout<<"YES\n"; return;}
#define pys cout<<"Yes\n";
#define pn {cout<<"NO\n"; return;}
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
    ll n,od=0,ev=0;
    cin>>n;
    vector<ll>v(n);
    set<ll>s;
    for(auto& x:v){
        cin>>x; 
        s.insert(x);
        if(x&1) od++;
        else ev++;
    }
    sort(all(v));
    if(sz(s)==1) py
    if(s.count(0) && s.count(1)) pn
    if(v[0]==1){
        ll r=0;
        while(r+1<n){
            if(v[r]+1==v[r+1]) pn
            r++;
        }
        py
    }
    py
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