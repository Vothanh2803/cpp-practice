#include <bits/stdc++.h>
#define file "DPLINES"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e6;
ll f[amax],a[amax],mcd[amax];
int main() {
//	freopen(file".inp","r",stdin);
	//freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i,j,l,res=0;
	cin>>n>>l;
	mcd[0]=0;
	forr(i,1,n) {
		cin>>a[i];
		mcd[i]=mcd[i-1]+a[i];
	}
	f[0]=0;
	forr(i,1,n) {
		ll tmp=l;
		ford(j,i-1,0) if (mcd[i]-mcd[j]<=l) tmp=min(tmp,max(f[j],l-mcd[i]+mcd[j]));
		else break;
		f[i]=tmp;
	}
	cout<<f[n];
}
