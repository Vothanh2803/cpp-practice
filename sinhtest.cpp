#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
ll randt(ll l, ll r) {
	return	l+rand()%(r-l+1);
}

int main() {
//  freopen(file".inp","r",stdin);
	//freopen(file".out","w",stdout);

	n=randt(min,max);
	n=10;

	//cout<<n<<endl;

	forr(i,1,n) cout<<randt(min,max)<<" ";
}
