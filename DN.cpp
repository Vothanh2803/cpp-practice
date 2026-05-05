#include <bits/stdc++.h>
#define file "DN"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e7;
ll n,p,q,i,j,res=0;
map<ll,ll> mts;
int main() {
	freopen(file".INP","r",stdin);
	freopen(file".OUT","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>p>>q>>n;
	
forr(i,1,q) {
	forr(j,p,q) {
	if (j % i==0) mts[j]++;	
	}
}
forr(i,p,q) {
	if (mts[i] % 2==1) res++;
}
cout<<res;
}