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
string s;

ll num(char s,ll t) {
	if (s == 'H')
		return t;
	else if (s == 'O')
		return t*16;
	else if (s == 'N')
		return t*14;
	else
		return t*12;
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>s;
	char tmp = ' ';
	ll tmp2 = 0;
	ll res = 0;
	forr(i,0,s.sz - 1) {
		if (i == 0) {
			tmp = s[i];
		}
		else {
		if (s[i] - '0' >= 0 && s[i] - '0' <= 9) {
			tmp2 = (tmp2 * 10) + s[i] - '0';
		}
		else {
			if (s[i - 1] == 'N' || s[i - 1] == 'H' || s[i - 1] == 'O' || s[i - 1] == 'C') {
				res += num(tmp,1);
				tmp = s[i];
			}
			else {
				res += num(tmp, tmp2);
				tmp = s[i];
				tmp2 = 0;
			}
		}
		}
		if (i == s.sz - 1) {
			if (tmp2 == 0)
				tmp2 = 1;
			res += num(tmp,tmp2);
		}
	}
cout<<res;
}

