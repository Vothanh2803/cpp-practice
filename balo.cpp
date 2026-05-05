#include <bits/stdc++.h>
#define ll unsigned long long
#define file "test"
using namespace std;
const int gtsum=1e5+1;
ll n,kl,i,j,k,res;
	ll f[101][gtsum];
	    ll m[101],v[101];
int main () {

	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);

    cin>>n>>kl;

    for (i=1; i<=n; i++) {
    	cin>>m[i]>>v[i];
    //	gtsum+=v[i];
	}

	for (j=1; j<=gtsum;j++) f[0][j]=1e18;
	for (i=1; i<=n; i++) {
		f[i][0]=0;
	for (j=1; j<=gtsum; j++)	{
    if (f[i][j]+m[i]<=kl)	f[i][j]=min(f[i-1][j],f[i-1][j-v[i]]+m[i]);	
//	if (i==n || f[i][j]<=kl) {res=max(res,j);}
	}	}
	
	for (i=1; i>=gtsum; i++) if (f[n][i]!=1e18) {cout<<f[n][i]; break;}
	cout<<endl<<res;
	}
