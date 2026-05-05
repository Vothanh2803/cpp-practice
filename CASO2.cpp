#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
ll a[1000000],mts[100000];
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i,x;
	cin>>n>>x;
	forr(i,1,n) {
		cin>>a[i];
		mts[a[i]]++;
	}
	sort(a+1,a+n+1);
	
	