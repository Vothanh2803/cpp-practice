#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e6;
ll a[maxn],b[maxn],g[maxn],n,res;
int main(){
	cin>>n;
	b[0]=-1e17;
	for (ll i=1;i<=n;i++){
		cin>>a[i];
		b[i]=max(b[i-1],a[i]);
	}
	res=g[1]=-1e17;
	for (ll i=2;i<=n-1;i++)
	g[i]=max(g[i-1],2*a[i]+b[i-1]);
	for (ll i=3;i<=n;i++){
		res=max(res,3*a[i]+g[i-1]);
	}
	cout<<res;
}