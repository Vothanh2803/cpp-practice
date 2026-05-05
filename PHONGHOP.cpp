#include <bits/stdc++.h>
#define file "PHONGHOP"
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
ll n,res;
pi a[mx];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		ll x,y;
		cin>>x>>y;
		a[i].ft = y;
		a[i].sc = x;
	}
	sort(a + 1, a + n + 1);
	
	ll begin = a[1].ft;
	res = 1;
	forr(i,2,n) {
		if (a[i].sc >= begin) {
			res++;
			begin = a[i].ft;
		}
	}
	cout<<res;
}