#include <bits/stdc++.h>
#define file "DELETE"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9+7;
const ll amax=1e7;
ll a[amax],mts2[amax],mts[amax];
int main() {
	freopen(file".INP","r",stdin);
	freopen(file".OUT","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i,j,res=0;
	cin>>n;
	forr(i,1,n) {
		cin>>a[i];
		if (a[i]==2) mts2[i]=mts2[i-1]+1; else mts2[i]=mts2[i-1];
	}
	//forr(i,1,n) cout<<mts2[i]<<" ";
	forr(i,1,n-1) {
		forr(j,i+1,n) {
			if (a[i]==1 && a[j]==3) {
				res+=(pow(2,mts2[j-1]-mts2[i])-1);
			}
		}
	}
	cout<<res % MOD;
}