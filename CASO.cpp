#include <bits/stdc++.h>
#define file "CASO"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
ll mts[1000001];
ll a[1000001],b[1000001];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i,res=0;
	cin>>n;
	for (i=1; i<=n; i++) {
		cin>>a[i];
		res+=mts[a[i]];
		mts[a[i]]++;

	}
	cout<<res;
}
