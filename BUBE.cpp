#include <bits/stdc++.h>
#define ll long long
#define file "BUBE"
using namespace std;
int main () {

	freopen(file".inp","r",stdin);
   freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(false); cin.tie(NULL);
    ll n,k,res=0;
    cin>>n>>k;
  ll a[n+1],i,l=n-1,r=n;
  for (i=1; i<=n; i++) {cin>>a[i]; res+=a[i];}
  sort(a+1,a+n+1);
  while (l>0) {
  	if (a[l]+k<=a[r]) {
  		res-=a[l]; r--; l--;
  	 }
	  else l--;
 }
  cout<<res;
}
    
    