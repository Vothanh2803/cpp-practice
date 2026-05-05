#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e3;
ll f[maxn*100][maxn],a[maxn],k,n,res,v[maxn],t,m;
int main(){
cin>>n>>m;
for (ll i=1;i<=n;i++){
 cin>>a[i]>>v[i];
 t=t+v[i];
}
for (ll j=1;j<=n;j++)
for (ll i=1;i<=t;i++) f[j][i]=1e9;
for (ll i=0;i<=n;i++) f[i][0]=0;

for (ll i=1;i<=n;i++)
for (ll j=1;j<=t;j++)
if (v[i]>j) f[i][j]=f[i][j-1]; else
f[i][j]=min(f[i-1][j],f[i-1][j-v[i]]+a[i]);
for (ll i=t;i>=1;i--) if (f[n][i]<=m){
cout<<f[n][i]<<" "<<m<<endl;
	cout<<i;
	return 0;
}
}
