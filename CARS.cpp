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
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,sumn,sl,tb;
deque<ll> t;
void read() {
	cin>>n;
	forr(i,1,n) {
		char s;
		ll a;
		cin>>s;
		if (s == '+') {
		cin>>a;
		sumn += a;
		sl++;
		if (sumn % sl == 0)
		tb = sumn / sl;
		else tb = -1;
		t.push_back(a);
	}
	if (s == '-') {
		ll tmp = t.front();
		t.pop_front();
		sumn -= tmp;
		sl--;
		if (sumn % sl == 0)
		tb = sumn / sl;
		else tb = -1;
	}
	if (s == '?') {
		if (tb != -1) {
			ll res = 0;
		forr(i,0,t.sz-1) {
			if (t[i] == tb) res++;
		}
		cout<<res<<endl;
	}
	else cout<<"0"<<endl;
	}
	}
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
}
