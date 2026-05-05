#include <bits/stdc++.h>
#define file "INTERSECTING"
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
	ll xa, xb, ya, yb;
	ll A, B;
};
ll n;
point a[mx];
ll check;

int main() {
	freopen(file".inp","r",stdin);
	freopen("ANS.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);

	cin >> n;
	forr(i,1,n) {
		cin >> a[i].xa >> a[i].ya >> a[i].xb >> a[i].yb;
		a[i].A = a[i].yb - a[i].ya;
		a[i].B = a[i].xa - a[i].xb;
	}
	forr(i,1,n - 1) 
	forr(j,i + 1, n) {
		if (a[j].A * a[i].B != a[i].A * a[j].B) {
			check = 1;
			cout<<i<<" "<<j<<endl;
		}
	}
	if (check == 0) {
		cout<<"KHONG CO";
	}
}
	