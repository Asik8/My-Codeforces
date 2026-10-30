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
    vec(string)v(n);
    forni cin>>v[i];
    ll c=0;
    fl(i,0,(n+1)/2){
        fl(j,0,n/2){
            ll o=0,z=0;
            if(v[i][j]=='1') o++; else z++;
            if(v[j][n-i-1]=='1') o++; else z++;
            if(v[n-1-i][n-j-1]=='1') o++; else z++;
            if(v[n-j-1][i]=='1') o++; else z++;
            c+=min(o,z);
            v[i][j]='1';
            v[n-1-i][n-j-1]='1';
            v[j][n-i-1]='1';
            v[n-j-1][i]='1';
        }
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