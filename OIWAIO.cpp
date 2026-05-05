#include <bits/stdc++.h>
#define file "OIWAWIO"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,tmp=0,res=1,l=0,r=0,i,tmp2;
	cin>>n;
	ll a[n+1];
	forr(i,1,n) cin>>a[i];
	forr(i,2,n) {
		l=i-1;
		r=i+1;
		tmp=0;
		tmp2=a[i];
		while (l>=0 && r<=n) {
			if (a[l]==a[r] && l!=0 && a[l]<tmp2 ||a[l]==a[r] && r!=n+1 && a[l]<tmp2) {
				tmp+=2;
				tmp2=a[l];
			}

			l--;
			r++;

		}
		tmp++;
		res=max(res,tmp);
	}
	cout<<res;
}