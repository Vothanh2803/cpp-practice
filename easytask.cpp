#include<bits/stdc++.h>
#define file "easytask"
#define ll long long
using namespace std;
	map<ll,ll> check;
int main() {
	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
	ll n,i,j,kq=0,l;
	cin>>n;
	ll a[n],ttt[n];
ttt[0]=0;
	for (i=1; i<=n; i++) {cin>>a[i]; ttt[i]=ttt[i-1]+a[i];}
	for (i=1; i<=n; i++) check[i]=1;
	check[1]=0;
	for (i=2; i<=n; i++) {if (check[i]==1) {
	    for (j=i*2; j<=n; j+=i) {
	    	check[j]=0;
		}}}	
		 l=2;
		for (i=2; i<=n-1; i++) {
		if (check[i]==1) {
		if (ttt[l-1]>ttt[i-1]) l=i;
		kq=max(kq,ttt[i]-ttt[l-1]); }
		}	
		cout<<kq;
		
		
	
	
}
