#include <bits/stdc++.h>
#define file "STRING"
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
ll k,res;
string s1, s2;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>k;
	cin>>s1;
	cin>>s2;
	forr(i,1,s1.sz - 2) {
		string s3 = s1.substr(0, i);
		string s4 = "";
		string s5 = "";
		forr(j, i + 1, s1.sz - 1) {
			s4 = s1.substr(i, j - i);
			s5 = s1.substr(j);
		}
		ll find_s3 = s2.find(s3);
		ll find_s4 = s2.find(s4);
		ll find_s5 = s2.find(s5);
		if (find_s3 < s2.sz && find_s4 < s2.sz && find_s5 < s2.sz) {
			res++;
		}
	}
	cout<<res;
}