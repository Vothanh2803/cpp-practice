#include <bits/stdc++.h>
#define file "DIV3"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e6;
ll b[amax],mts[amax];
int main() {
	freopen(file".INP","r",stdin);
	freopen(file".OUT","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i,res=0;
	cin>>n;
	forr(i,1,n) {
		cin>>b[i];
    mts[b[i]%3]++;
}
res=((mts[0]-1)*mts[0]/2)+(mts[1]*mts[2]);

cout<<res;
}
	
