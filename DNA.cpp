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
string s1;
ll n;

bool solve(string s2) {
	if (s1.sz != s2.sz) return false;
	else {
		ll cnt = 0;
		forr(i,0,s1.sz-1) {
			if (s1[i] != s2[i]) cnt++;
			if (cnt == 3) {
				return false;
			}
		}
		if (cnt < 3) return true;
	}
}

void read() {
	getline(cin,s1);
	cin>>n;
	forr(i,1,n) {
		string s2 = "";
		cin>>s2;
		bool res = solve(s2);
		if (res == true) cout<<i<<" ";
	}
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
}
