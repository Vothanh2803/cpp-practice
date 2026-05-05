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
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,a[mx],mts[mx],mxa,check;
void read() {
	cin>>n;
	forr(i,1,n) {
		cin>>a[i];
		mts[a[i]]++;
		mxa = max(mxa, a[i]);
	}
}

void solve() {
	forr(i,1,mxa) {
		if (mts[i] > i) {
			check = 1;
		}
	}
	if (check == 1) {
		cout<<"Impossible";
	}
	else {
		cout<<"Possible";
	}
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	solve();
}
