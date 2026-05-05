#include <bits/stdc++.h>
#define file "RECT9"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1000;
ll a[amax][amax],f[amax+1][amax+1];
int main() {
//   freopen(file".inp","r",stdin);
//   freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
   ll n,m,i,j,u,v,res=0;
   cin>>n>>m;
   for (i=1; i<=n; i++) {
   	for (j=1; j<=m; j++) {
   		cin>>a[i][j];
   		if (a[i][j]!=9) a[i][j]=0;
   		f[i][j]=f[i-1][j]+f[i][j-1]-f[i-1][j-1]+a[i][j];
	   }
   }
   forr(i,1,n)
   forr(j,1,m)
   forr(u,1,i)
   forr(v,1,j) {
   	if (f[i][j]-f[i-u][j]-f[i][j-v]+f[i-u][j-v]==9*u*v)
    res=max(res,u*v);
   }
   cout<<res; 
}