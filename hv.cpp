#include <bits/stdc++.h>
#define file "hv"
using namespace std;
int main () {

	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0); 
    long long n,k,kq=0,i,j;
	cin>>n>>k;
	long long a[n][n];
	for (i=1; i<=n; i++) {
		for (j=1; j<=n; j++) {
		cin>>a[i][j]; kq=max(kq,a[i][j]); }

	}
	cout<<kq;
}
