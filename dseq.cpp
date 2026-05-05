#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll maxn=1e5;
ll f[maxn],can[maxn],fmaxx,n,a[maxn],best;
int main(){
	cin>>n;
	freopen("dseq.inp","r",stdin);
	freopen("dseq.out","w",stdout);
	for (ll i=1;i<=n;i++) cin>>a[i];
	for (ll i=1;i<=n;i++) f[i]=f[i-1]+a[i];
	for (ll i=1;i<=n;i++){
			fmaxx=max(fmaxx,f[i]);
		can[i]=max(can[i-1],-f[i]+fmaxx);
		ll tmp=2*(can[i]+f[i])-f[n];
		best=max(best,tmp);
		
	}
	cout<<best; 	
}
