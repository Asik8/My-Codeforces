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
const ll N=1e18;

void asikM(){
    ll n,c=0;
    cin >> n;
    vector <ll> a(n);
    for(auto &x:a) cin>>x;
    ll mx=0,mx2=-N,mn=N;
    forni{
        if(i%2){
            c-=a[i];
            mx=max(mx,2*a[i]+i-mn);
            mx2=max(mx2,2*a[i]-i);
        } else{
            c+=a[i];
            mn=min(mn,2*a[i]+i);
            mx=max(mx,mx2-2*a[i]+i);
        }
    }
    if(n&1) mx=max(mx,n-1);
    else mx=max(mx,n-2);
    c+=mx;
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