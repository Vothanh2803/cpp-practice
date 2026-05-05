#include <bits/stdc++.h>
#define file "test"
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
const ll mx = 1e5 + 1;
const ll inf = 1e18;
ll n;
priority_queue<ll, vector<ll>> a;
vector<ll> res;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		char x;
		cin>>x;
		if (x == '+') {
			ll t;
			cin>>t;
			if (a.sz < 15000) {
				a.push(t);
			}
		}
		else if (x == '-' && a.sz != 0) {
			ll tmp = a.top();
			a.pop();
			while(!a.empty()){
				if (a.top() == tmp) {
					a.pop();
				}
				else
					break;
			}
		}
	}
	if (a.sz != 0) {
	ll pre = a.top();
	res.pb(a.top());
	a.pop();
	
	while(!a.empty()) {
		if (a.top() != pre) {
			res.pb(a.top());
			pre = a.top();
			a.pop();
		}
		else {
			a.pop();
		}
	}
	cout<<res.sz<<endl;
	for(auto v : res) {
		cout<<v<<" ";
	}
}
	else
		cout<<"0";
}
