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
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
deque<ll> dq;
ll n,k,a[mx];

void read() {
	cin>>n>>k;
	forr(i,1,n) cin>>a[i];
}

void solve() {
	forr(i,1,n) {
		while(dq.sz && a[dq.back()] >= a[i]) dq.pop_back();
	dq.push_back(i);
	if (dq.front() + k <= i ) dq.pop_front();
	if (i >= k) cout<<a[dq.front()]<<endl;
}
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	while(dq.sz) {
		dq.pop_front();
	}
	solve();
}
