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
    string s,t;
    cin>>s>>t;
    map<char,ll>m1,m2;
    for(auto x:s) m1[x]++;
    for(auto x:t) m2[x]++;
    ll l=0,r=0;
    while(l<sz(s)){
        if(r==sz(t)) break;
        if(s[l]==t[r] && m1[s[l]]==m2[t[r]]){
            r++;
            l++;
        }
        else{
            m1[s[l]]--;
            l++;
        }
    }
    if(r==sz(t)) py else pn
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