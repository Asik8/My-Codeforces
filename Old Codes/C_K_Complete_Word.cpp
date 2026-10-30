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
#define f(x1,x2,x3) for(int x1=x2;x1<x3;x1++)
#define fr(x1,x2,x3) for(int x1=x2;x1>=x3;x1--)
#define forni for(int i=0;i<n;i++)
#define all(x1) x1.begin(),x1.end()
#define allr(x1) x1.rbegin(),x1.rend()
#define sz(x) x.size()
#define vec(x) vector<x>

void asikM(){
    ll n,k;
    cin >> n>>k;
    string s;
    cin>>s;
    ll ans=0;
    f(i,0,k/2){
        int c[26]={};
        for(int j=0;j+k-1<n;j+=k){
            int a=j+i;
            int b=j+(k-1-i);
            c[s[a]-'a']++;
            c[s[b]-'a']++;
        }
        int req=2*(n/k);
        int mx=*max_element(c,c+26);
        ans+=req-mx;
    }
    if(k&1){
        int c[26]={};
        for(int i=k/2;i<n;i+=k)c[s[i]-'a']++;
        int req=(n/k);
        int mx=*max_element(c,c+26);
        ans+=req-mx;
    }
    co(ans)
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