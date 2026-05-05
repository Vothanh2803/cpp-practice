#include <bits/stdc++.h>
#define file "DAYSO"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrll(i,a,b) for(ll i=a; i<=b; i++)
#define fordll(i,a,b) for(ll i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
#define endl "\n"
#define pb push_back
#define pi pair<ll,ll>
#define piint pair<int,int>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,k,mcd[mx],res,tmp,rmax;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>k;
	forr(i,1,n) {
		ll x;
		cin>>x;
		mcd[i] = mcd[i - 1] + x;
	}
	ll l = 1, r = 2;
	while (l <= n) {
		tmp = mcd[r] - mcd[l - 1];
		if (tmp == k) {
			res = max(res,r - l + 1);
			rmax = max(rmax,r);
//			cout<<l<<" "<<r<<" "<<res<<" "<<rmax<<endl;
		}
		r++;
		if (r > n) {
			l++;
			r = rmax + 1;
		}
	}
	if (res > 0)
		cout<<res;
	else
		cout<<"-1";
//	cout<<endl<<rmax;
}
