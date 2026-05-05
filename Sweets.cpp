#include <bits/stdc++.h>
#define file "Sweets"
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
ll n,a[mx],A,B,C,i,res=MOD;

void xl(ll i,ll as,ll bs,ll cs) {
	if (i<=n+1) {
	if (i==n+1) {
    ll tmp1=max(as,max(bs,cs));
    ll tmp2=min(as,min(bs,cs));
    res=min(res,tmp1-tmp2);
}
//	cout<<i<<" "<<as<<" "<<bs<<" "<<cs<<endl;
	xl(i+1,as+a[i],bs,cs);
	xl(i+1,as,bs+a[i],cs);
	xl(i+1,as,bs,cs+a[i]);
	if (i==n+1) return;
}

}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) cin>>a[i];
    xl(1,0,0,0);
    cout<<res;
}
	