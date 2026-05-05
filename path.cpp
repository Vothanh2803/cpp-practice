#include<bits/stdc++.h>
using namespace std;
long long n,f[1000000],p[1000000],d;
int main(){
	freopen("path.inp","r",stdin);
	freopen("path.out","w",stdout);
	cin>>n;
	d=1e9+7;
	for (int i=1;i<=n;i++) cin>>p[i];
	f[1]=2;
	for (int i=2;i<=n;i++) if ( i==p[i])  f[i]=(f[i-1]+2) % d; else
	f[i]= ( f[i-1]+2+(f[i-1]-f[p[i]-1] ) % d ) % d ;
	cout<<f[n];
}
