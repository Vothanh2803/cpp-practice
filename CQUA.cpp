#include <bits/stdc++.h>
#define file "CQUA"
#define ll long long
using namespace std;
ll f[101][20001];
int main () {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ll n,i,j,asum=0,t=0,checkcn=0;
	cin>>n;
	ll a[n],b[n];
	for (i=1; i<=n; i++) {
		cin>>b[i];
		a[i]=b[i]/100;
		asum+=a[i];
	}
	if (asum % 2==0) t=asum/2;
	else {
		cout<<"NO";
		checkcn=1;
	}
	if (checkcn==0) {
		for (i=1; i<=n; i++) {
			f[i][0]=1;
			for (j=t; j>=a[i]; j--) {
				if (f[i-1][j]==1 || f[i-1][j-a[i]]==1) f[i][j]=1;
			}
		}
		if (f[n][t]==1) cout<<"YES";
		else cout<<"NO";
	}
}