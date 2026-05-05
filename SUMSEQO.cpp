#include<bits/stdc++.h>
#define file "SUMSEQO"
#define ll long long
using namespace std;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);
	ll n;
	cin>>n;
	ll a[n],ttt[n],i,j,dem=0,tmp=0;
	ttt[0]=0;
	for (i=1; i<=n; i++) {
		cin>>a[i];
		ttt[i]=ttt[i-1]+a[i];
	}
	for (i=1; i<=n; i++) 
	for (j=i; j<=n; j++) {
		tmp=ttt[j]-ttt[i-1];
    if (tmp==0) dem++;
	}
	cout<<dem;
}
