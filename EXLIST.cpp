#include <bits/stdc++.h>
#define file "EXLIST"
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
ll n, a[mx], mcd[mx], amn = inf, amx, asum, length;
vector<ll> vt[mx];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>a[i];
		mcd[i] = mcd[i - 1] + a[i];
		vt[a[i]].pb(i);
		amn = min(amn, a[i]);
		amx = max(amx, a[i]);
	}
	forr(i, amn, amx) {
		if (vt[i].sz > 0) {
			ll l = vt[i][0];
			ll r = vt[i][vt[i].sz - 1];
			ll tmp = r - l + 1;
			ll tmp_sum = mcd[r] - mcd[l - 1];
			if (tmp >= length) {
				if (tmp > length) {
					length = tmp;
					asum = tmp_sum;
				}
				else {
				if (tmp == length) {
				if (tmp_sum > asum) {
					length = tmp;
					asum = tmp_sum;
				}
				}	
				}
			} 
		}
	}
	
	cout<<length<<" "<<asum;

}