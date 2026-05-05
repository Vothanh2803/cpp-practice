#include <bits/stdc++.h>
#define file "REP"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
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
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,check[mx],check_res[mx];
pair<ll,ll> a[mx],b[mx],res[mx];
vector<ll> res2;
bool cmp(pi a, pi b) {
	if (a.ft!=b.ft) return a.ft<b.ft;
	return a.sc<b.sc;
}

void read() {
	cin>>n;
	forr(i,1,n) {
		ll x,y;
		cin>>x>>y;
		b[i].ft = y;
		b[i].sc = x;
	}
}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	sort(b + 1, b + n + 1,cmp);
	
	forr(i,1,n) {
		forr(j,1, i - 1) {
			if (b[j].sc >= b[i].sc) {
				check[i] = 1;
			}
		}
	}
	ll cnt = 0;
	forr(i,1,n) {
		if (!check[i]) {
			cnt++;
			a[cnt].sc = b[i].sc;
			a[cnt].ft = b[i].ft;
		}
	}

	cout<<endl;
	n = cnt;
	ll i = 2;
	ll l = a[1].sc;
	ll r = a[1].ft;
	cout<<endl;
	cnt = 0;
	while(i <= n) {
		if (a[i].sc < r) {
			l = min(a[i].sc,a[i - 1].sc);
		}
		else {
			cnt++;
			res[cnt].sc = l;
			res[cnt].ft = r;
			l = a[i].sc;
			r = a[i].ft;
		}
		if (i == n) {
			cnt++;
			res[cnt].sc = l;
			res[cnt].ft = r;
		}
		i++;
	}
	n = cnt;
	forr(i,1,n) {
		ll dem = 0;
		ll l = res[i].sc;
		ll r = res[i].ft;
		forr(j,l,r) {
			if (!check_res[j]) {
				res2.pb(j);
				check[j] = 1;
				dem++;
			}
			if (dem >= 2) {
				break;
			} 
		}
	}
	cout<<res2.sz<<endl;
	for(auto v: res2) {
		cout<<v<<" ";
	}
}

