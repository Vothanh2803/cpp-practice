#include <bits/stdc++.h>
#define file "LAZY"
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
ll s[2000001],n,k,a[1000001],b[1000001],scd[2000001],i,ma=0,maxx=0;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);

	cin>>n>>k;
	for (i=1; i<=n; i++) {
		cin>>b[i]>>a[i];
		ma=max(ma,a[i]);
		scd[a[i]]=b[i];
	}
	if (k*2+1<ma) {
		for (i=1; i<=ma; i++) s[i]=0;
		for (i=1; i<=k*2+1; i++) s[k+1]+=scd[i];
		maxx=max(maxx,s[k+1]);
		for (i=k+2; i<=ma-k; i++ ) {
			s[i]=s[i-1]-scd[i-k-1]+scd[i+k];
			maxx=max(maxx,s[i]);
		}
	} else  for (i=1; i<=n; i++ ) maxx=maxx+b[i];
	cout<<maxx;
}