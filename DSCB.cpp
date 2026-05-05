#include <bits/stdc++.h>
#define file "DSCB"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrll(i,a,b) for(ll i=a; i<=b; i++)
#define fordll(i,a,b) for(ll i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sz size()
#define endl "\n"
#define pb push_back
#define pi pair<ll,ll>
#define piint pair<int,int>
#define llpi pair<ll,pi>
#define null NULL
using namespace std;
const ll MOD = 1e9 + 7;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ull l, r;
ll sc = 2, sl = 1, cnt, suml, sumr;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>l>>r;
	ll tmp = 1;
	ll check = 1;
	ll aim = 1;
	ll aim_check = 1;
	while(cnt < r) {
		if (check == 1) {
			sumr = (sumr % MOD + sl % MOD) % MOD;
			cnt++;
			if (cnt < l) {
				suml = (suml % MOD + sl % MOD) % MOD;
			}
			sl += 2;
		}
		else if (check == 2) {
			sumr = (sumr % MOD + sc % MOD) % MOD;
			cnt++;
			if (cnt < l) {
				suml = (suml % MOD + sc % MOD) % MOD;
			}
			sc += 2;
		}
//		cout<<cnt<<endl<<suml<<" "<<sumr<<" "<<check<<" "<<aim<<endl; 	
		if (cnt == aim_check) {
			aim *= 2;
			aim_check = cnt + aim;
			if (check == 1) {
				check = 2;
			}
			else 
				check = 1;
			
		}
	}
	ull res = (sumr % MOD - suml % MOD) % MOD;
	cout<<res;
}
	
	
	
	
