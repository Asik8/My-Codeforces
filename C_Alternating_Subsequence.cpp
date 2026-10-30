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
    ll n;
    cin>>n;
    vector<ll>v(n),a;
    for(auto& x:v)cin>>x; 
    ll l=0,r=0,mx=0;
    while(r<n){
        if(v[r]>0){
            mx=v[r];
            l=r+1;
            while(l<n && v[l]>0){
                // cout<<l<<" "<<mx<<" "<<r<<el
                mx=max(mx,v[l]);
                l++;
            }
            a.pbk(mx);
            r=l;
        } else{
            ll mx=v[r];
            l=r+1;
            while(l<n && v[l]<0){
                // cout<<l<<" "<<mx<<" "<<r<<" "<<v[l]<<el
                mx=max(mx,v[l]);
                l++;
            }
            a.pbk(mx);
            // flx(a)
            r=l;
        }
    }
    // if(a.empty() || a.back()>0 && mx<0 || a.back()<0 && mx>0) a.pbk(mx);
    // flx(a)
    co(accumulate(all(a),0LL))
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