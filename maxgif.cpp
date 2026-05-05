#include <bits/stdc++.h>
#define file "maxgif"
#define ll long long
#define ull unsigned long long
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e6+1;
   ll n,k,i,j,f[amax],a[amax],res;
int main() {
  freopen(file".inp","r",stdin);
   freopen(file".out","w",stdout);
cin>>n;
for (ll i=1;i<=n;i++) cin>>a[i];
for (ll i=1;i<=n-1;i++) res=max(res,a[i]+a[i+1]);
cout<<res; 
}





















