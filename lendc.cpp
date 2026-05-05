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
ll a,b,c,k,n;
double res;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
	cin>>a>>b>>c>>k;
	double p = (a + b + c) / 2;
	double tmp = 2 * sqrt(p * (p - a) * (p - b) * (p - c));
	
	if (k == 1) res = tmp /  a;
	else if (k == 2) res = tmp /  b;
	else if (k == 3) res = tmp /  c;
//	cout<<p<<endl<<tmp<<endl;
//	if (res == 0) cout<<"-1"<<endl; 
//	else
	 cout << setprecision(2) << fixed << res << endl;
}
}
	
	

