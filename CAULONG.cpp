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
using namespace std;
const ll MOD=1e9;
const ll mx=1e4;
ll T,Ti,n,i,j,res[mx],check[mx][mx];
vector<ll> win[mx];

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	forr(Ti,1,T) {
		cin>>n;
		ll na=n*(n-1)/2;
		forr(i,1,na) {
			ll x,y;
			cin>>x>>y;
			win[x].push_back(y);
			check[x][y]=1;
		}
    forr(i,1,na) {
    	if (win[i].sz!=0)
    	forr(j,0,win[i].sz-1) {
    		if (check[i][win[i][j]]==0) {
    	res[i]+=win[win[i][j]].sz;
    	check[i][win[i][j]]=1;
	}
	}
}
	res[i]+=win[i].sz;
	cout<<endl;
	forr(i,1,na) {
		cout<<i<<" "<<res[i]<<endl;
	}
}
}
