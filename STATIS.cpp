#include <bits/stdc++.h>
#define file "STATIS"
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
ll n, m, mts[mx],mxa;
pi a[mx];

bool cmp(pi a, pi b) {
	if (a.ft < b.ft)
		return true;
	else 
		if (a.ft > b.ft)
		return false; 
		else
			if (a.sc > b.sc)
				return true;
			else
				return false;
}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m;
	forr(i,1,n)
		forr(j,1,m) {
			ll x;
			cin>>x;
			mts[x]++;
			mxa = max(mxa, x);
		}
	forr(i,0, mxa) {
		a[i].ft = mts[i];
		a[i].sc = i;
	}
	sort(a, a + mxa + 1, cmp);
	ford(i,mxa,0) {
		if (a[i].ft > 0) {
		cout<<a[i].sc<<":"<<a[i].ft<<endl;
		}
	}
}