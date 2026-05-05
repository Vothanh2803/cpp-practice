#include <bits/stdc++.h>
#define file "ROAD"
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
int main() {
//   freopen(file".inp","r",stdin);
//   freopen(file".out","w",stdout);
   ios_base::sync_with_stdio(0); cin.tie(0);
    ll n,k,i,dd=0,imax;
    cin>>n>>k;
    ll a[n],mcd[n+1],check=0;
    mcd[0]=0;
   for (i=1; i<=n; i++) {
   	cin>>a[i]; a[i]=a[i]-k;
   	mcd[i]=mcd[i-1]+a[i];
   }
   for (ll i=1; i<=n-1; i++) {
   	for (ll j=i+1; j>=n; j++) {
   		if (mcd[j]-mcd[i-1]==0) {if (j-i+1>dd) {dd=j-i+1; imax=i;}}
	   }
   }
cout<<imax<<dd;
}