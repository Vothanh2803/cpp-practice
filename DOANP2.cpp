#include <bits/stdc++.h>
#define file "DOANP2"
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0); cin.tie(0);
ll n,i,res=0; cin>>n;
pair<ll,ll> a[n*2];
for (i=1; i<=n; i++) {
	cin>>a[i].ft>>a[i].sc;
}
sort(a+1,a+n+1); res=0;
ll lmin=a[1].ft; ll rmax=a[1].sc;
for (i=1; i<=n; i++) {
	if (a[i].ft>=lmin && a[i].ft<=rmax) {
		lmin=min(lmin,a[i].ft); rmax=max(rmax,a[i].sc);}
	else {res+=rmax-lmin; lmin=a[i].ft; rmax=a[i].sc;}
} 
res+=rmax-lmin;
cout<<res;
}
    