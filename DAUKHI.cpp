#include <bits/stdc++.h>
#define file "DAUKHI"
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
ll mcd[1000][1000];
int main() {
     freopen(file".inp","r",stdin);
     freopen(file".out","w",stdout);
   ios_base::sync_with_stdio(0); cin.tie(0);
ll n,m,k,i,j,res=0;
cin>>n>>m>>k;
ll a[n][m];
mcd[0][0]=0; mcd[1][0]=0; mcd[0][1]=0;
for (i=1; i<=n; i++) {
	for (j=1; j<=m; j++) {
	cin>>a[i][j]; mcd[i][j]+=mcd[i-1][j]+mcd[i][j-1]-mcd[i-1][j-1]+a[i][j];
}
}
for (i=k; i<=n; i++) {
	for (j=k; j<=m; j++) {
	ll tmp=mcd[i][j]-mcd[i-k][j]-mcd[i][j-k]+mcd[i-k][j-k];
	res=max(res,tmp);	
	}
}
cout<<res;
}