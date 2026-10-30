/******************************************************************
*                   In the name of Allah                         *
*----------------------------------------------------------------*
* Author   : asikM                                               *
* Institute: Daffodil International University (DIU)             *
* Country  : Bangladesh - Chapai Nawabganj                       *
******************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <string.h>
#include <ctype.h>
#include <stdbool.h>
typedef long long ll;
#define YES printf("YES\n")
#define NO  printf("NO\n")
#define rtc(x) { printf("%lld\n", (x)); return; }
#define py  { printf("YES\n"); return; }
#define pys { printf("Yes\n"); return; }
#define pn  { printf("NO\n"); return; }
#define pns { printf("No\n"); return; }
#define co(x)  printf("%lld\n", (x))
#define ct(x)  printf("%lld ", (x))
#define elc    printf("\n")
#define el     "\n"
#define fl(i, a, b, step)  for (int i = (a); i < (b); i += (step))
#define flr(i, a, b, step) for (int i = (a); i >= (b); i -= (step))
#define forni for(int i=0;i<n;i++)


void asikM() {
    ll n;
    scanf("%lld",&n);
    ll v[n];
    for(ll i=0;i<n;i++) scanf("%lld",&v[i]);
    ll x=n,l=0,r=0;
    while(l<n && v[l]==x){
        l++;
        x--;
    }
    while(r<n && v[r]!=x) r++;
    if(l>r){
        ll p=l;
        l=r;
        r=p;
    }
    while(l<r){
        ll tmp=v[l];
        v[l]=v[r];
        v[r]=tmp;
        l++;    
        r--;
    }
    forni ct(v[i]);
    elc;
}

int main() {
    ll t = 1;
    scanf("%lld", &t);
    while (t--) asikM();
    return 0;
}
