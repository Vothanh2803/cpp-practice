#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll mx=1e4;
	ll n,q,a[mx],i,j,d[mx];
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>q;
	forr(i,1,n) {cin>>a[i]; d[i]=1;}
	forr(i,1,n) {
	ll tmp=a[i]*q;
	forr(j,i+1,n) {
		if (tmp==a[j]) d[j]=max(d[j],d[i]+1)
		
	}
}
    
	
	


}

	