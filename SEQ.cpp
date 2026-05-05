#include <bits/stdc++.h>
#define file "SEQ"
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
const ll MOD=1e9;
const ll mx=1e6;
ll n,k,a[mx],mcd[mx],res;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>k;
	forr(i,1,n) {
		cin>>a[i];
		mcd[i]=mcd[i-1]+a[i];
	}
	forr(i,1,n) {
		forr(j,i,n) { 	
			ll longg=j-i+1;
			ll tmp=(mcd[j]-mcd[i-1])/longg;
			if (tmp>=k) res=max(res,longg);
	}
}
	cout<<res;
}
	