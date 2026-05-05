#include <bits/stdc++.h>
#define ll long long
#define file "THUCUNG"
using namespace std;
int main () {

	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(false); cin.tie(NULL);
ll n,i,amax,res=0;
cin>>n;
ll a[n+1];
for (i=1; i<=n; i++) cin>>a[i];
sort(a+1,a+n+1);
amax=a[n];
for (i=n-1; i>=1; i--) res=res+amax-a[i];
cout<<res; 
   
	}
