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
const ll mx = 1e6 + 1;
const ll inf = 1e18;
struct point {
	ll x, y;
};

ll n;
point A, B, C, D;

ll dot(point a, point b) {
	ll bt = a.x * b.x + a.y * b.y;
	if (bt > 0) return 1;
	if (bt == 0) return 0;
	if (bt < 0) return -1;
	return 0;
}



point vec(point a, point b) {
	return {b.x - a.x, b.y - a.y};
}

ll cross(point a, point b, point c) {
	point ab = vec(a, b);
	point ac = vec(a, c);
	ll tmp = ab.x * ac.y - ac.x * ab.y;
	if (tmp < 0)
		return -1;
	if (tmp == 0)
		return 0;
	if (tmp > 0)
		return 1;
	return 0;
}

bool line(point a, point b, point c) {
	point ab = vec(a, b);
	point ac = vec(a, c);
	point bc = vec(b, c);
	point ba = vec(b, a);
	if (cross(a, b, c) != 0)
		return false;

	if (dot(ab, ac) >= 0 && dot(ba, bc) >= 0) {
		return true;
	} else
		return false;
}


int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);

	cin >> n;
	forr(i, 1, n) {

		cin>>A.x>>A.y>>B.x>>B.y>>C.x>>C.y>>D.x>>D.y;

		if (line(A, B, C) || line(A, B, D) || line(C, D, A) || line(C, D, B)) {
			cout<<"YES"<<endl;
		} else {
			if (cross(A, B, C) * cross(A, B, D) < 0 && cross(C, D, A) * cross(C, D, B) < 0) {
				cout<<"YES"<<endl;
			} else
				cout<<"NO"<<endl;
		}
	}
}