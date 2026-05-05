#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9+7;
const ll mx=1e4;
ll n,m,checka[mx],checkb[mx],asz,bsz;
ull res=1;
ll a[mx],b[mx];
vector<ll> ress;
ll TSNT1(ll an) {
	forr(i,2,an) {
		ll dema=0;
		while (an % i==0) {
			an/=i;
			dema++;
		
		}
		if (dema!=0 && checka[i]==0) {
			a[asz]=i; asz++;
			checka[i]=1;
		}
	}
}

ll TSNT2(ll an2) {
	forr(i,2,an2) {
		ll dema2=0;
		while (an2 % i==0) {
			dema2++;
			an2/=i;
		}
		if (dema2!=0 && checkb[i]==0) {
            b[bsz]=i; bsz++;
			checkb[i]=1;
		}
	}
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	forr(i,1,n) {
		ll tmp;
		cin>>tmp;
		TSNT1(tmp);
	}
	forr(i,1,m) {
		ll tmp2;
		cin>>tmp2;
		TSNT2(tmp2);
	}
	sort(a,a+asz);
sort(b,b+bsz);

forr(i,0,asz) {
	ll tmp=lower_bound(b,b+bsz,a[i])-b;
	if (a[i]==b[tmp]) {res*=a[i]; ress.push_back(a[i]);}
}
forr(i,0,ress.sz-1) cout<<ress[i]<<" ";
cout<<endl;
cout<<res;
}