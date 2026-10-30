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
    vec(vec(ll)) v(n);
    for (int i = 0; i < n; i++) {
        ll k; cin >> k;
        v[i].resize(k);
        for (int j = 0; j < k; j++) cin >> v[i][j];
    }
    sort(all(v),[](vec(ll)&a,vec(ll)&b){
        return sz(a)<sz(b);
    });
    // forni{
    //     flx(v[i]);
    // }
    vec(ll)e,ans(v.back().size(),1e9);
    e.pb(0);
    for(auto &x:v){
        ll k=sz(x);
        fl(i,0,sz(e)){
            bool f=false;
            ll l=e[i],r=((i+1)<sz(e)?e[i+1]:k);
            fl(j,l,r){
                if(ans[j]<x[j]) break;
                if(ans[j]>x[j]){
                    f=true;
                    break;
                }
            }
            if(f){
                fl(j,l,k) ans[j]=x[j];
                while(e.back()>l) e.pop_back();
                e.pb(k);
                break;
            }
        }
    }
    flx(ans)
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