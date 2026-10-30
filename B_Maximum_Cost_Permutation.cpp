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
    map<ll,ll>m;
    for (auto& x:v){
        cin >>x;
        m[x]++;
    }
    ll l=n;
    forni{
        while(m[l])l--;
        if(v[i]==0)v[i]=l--;
    } 
    // flx(v)
    ll f=-1,e=-1;
    forni{
        if(v[i]!=i+1){
            f=i;
            break;
        }
    }
    for(int i=n-1;i>=0;i--){
        if(v[i]!=i+1){
            e=i;
            break;
        }
    }
    // cout<<f<<" "<<e<<el
    if(f==-1) co(0)
    else co(e-f+1)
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