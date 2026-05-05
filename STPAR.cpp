#include <bits/stdc++.h>
#define file "STPAR"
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
ll n, a[mx];
stack<ll> s;
vector<ll> res;

bool check() {
	forr(i,0,res.sz - 1) {
		if (res[i] != i + 1) {
			return false;
		}
	}
	return true;
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	ll tmp = 1;
	forr(i,1,n) {
		cin>>a[i];
		if (!s.empty()) {
		if (s.top() == tmp) {
			res.pb(s.top());
			s.pop();
			tmp++;
		}
		}
		if (a[i] != tmp) {
			s.push(a[i]);
		}
		else {
			res.pb(a[i]);
			tmp++;
		}
	}
	while (!s.empty()) {
		res.pb(s.top());
		s.pop();	
		}
	cout<<endl;
	bool c = check();
	if (c == true) {
		cout<<"yes";
	}
	else {
		cout<<"no";
	}
}
	