#include <bits/stdc++.h>
#define file "SQUARE"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
pair<ll,ll> a[100]; ll axmin=amax,axmax,aymin=amax,aymax;
int main() {
	freopen(file".INP","r",stdin);
	freopen(file".OUT","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i;
	cin>>n;
	forr(i,1,n) {
		cin>>a[i].ft>>a[i].sc;
		axmin=min(axmin,a[i].ft); axmax=max(axmax,a[i].ft);
		aymin=min(aymin,a[i].sc); aymax=max(aymax,a[i].sc);
	}
//	cout<<axmax<<" "<<axmin<<" "<<aymax<<" "<<aymin<<endl;
	ll res=max((axmax-axmin),(aymax-aymin));
	cout<<res*res;
}
	
