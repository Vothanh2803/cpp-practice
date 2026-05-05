#include <bits/stdc++.h>
#define file "ACTIVITY"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
ll n,i,imax=0,demax=0;
pair<ll,pair<ll,ll>> a[1000001];
ll f[1000001],tv[10000001],ares[1000001];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i,j;

	cin>>n;
	forr(i,1,n) {
		cin>>a[i].ft>>a[i].sc.ft;
		a[i].sc.sc=i;
		f[i]=1;
	}
	sort(a+1,a+n+1);
	forr(i,1,n) {
		forr(j,i+1,n) {
			if (a[i].sc.ft<=a[j].ft) if (f[j]<f[i]+1) {
					tv[j]=i;
					f[j]=f[i]+1;
				}
		}
	}
	ll res=0,imax=0;
	forr(i,1,n) {
		if (f[i]>=res) {
			res=f[i];
			imax=i;
		}
	}
	ll tmp=imax,t2=0;
	while (tmp>0) {
		t2++;
		ares[t2]=a[tmp].sc.sc;
		tmp=tv[tmp];
	}
	cout<<res<<endl;
	ford(i,t2,1) cout<<ares[i]<<endl;
}