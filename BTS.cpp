#include <bits/stdc++.h>
#define file "BTS"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
ll a[100000];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i,dem=0,t=0,res;
	cin>>n;
	forr(i,1,n) cin>>a[i];
	sort(a+1,a+n+1);
	res=0;
	t=a[1];
	forr(i,1,n) {
		if (a[i+1]!=t) {
			res++;
			t=a[i+1];
		}
	}
	cout<<res<<endl;
	dem=0;
	t=a[1];
	forr(i,1,n) {
		if (a[i]==t) dem++;
		if (a[i+1]!=t || i==n) {
			cout<<t<<" "<<dem<<endl;
			t=a[i+1];
			dem=0;
		}
	}
	//cout<<t<<" "<<dem;
}

