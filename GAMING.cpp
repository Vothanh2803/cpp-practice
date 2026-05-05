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
#define piint pair<int,int>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
int Q;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>Q;
	for(int q = 1; q <= Q; q++) {
		ll n = 0;
		cin>>n;
		if (n == 1)
			cout<<"0";
		else {
		if (n == 2)
			cout<<"1"<<endl;
		else {
		if (n == 3 || n == 4)
			cout<<"2"<<endl;
		else {
		ll i = 1;
		while(pow(2, i) <= n) {
			i++;
		}
		cout<<i<<endl;
		}
		}
		}
	}
}