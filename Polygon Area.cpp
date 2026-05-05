#include <bits/stdc++.h>
#define file "test"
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
#define llpi pair<ll,pi>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e4 + 1;
const ll inf = 1e18;

struct point {
	double x, y;
};

ll n;
point a[mx];

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin >> n;
	forr(i,0,n - 1) {
		cin >> a[i].x >> a[i].y;
	}
	
	double res = 0;
	forr(i,0,n - 1) {
		ll j = (i + 1) % n;
		
		res += a[i].x * a[j].y - a[j].x * a[i].y;  
	}
	res = abs(res / 2);
	cout<<res;
}
