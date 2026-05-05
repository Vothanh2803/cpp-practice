#include <bits/stdc++.h>
#define file "Manhattan"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll mx=1e6;
ll n,i,res,r1,r2;
ll a[mx],b[mx];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n;
    forr(i,1,n) cin>>a[i]>>b[i];
    sort(a+1,a+n+1,greater<ll>());
    sort(b+1,b+n+1,greater<ll>());
    forr(i,1,n) {
    	ll sld=n-i;
    	ll sla=n-sld-1;
    	ll tmp=(a[i]*sld)-(a[i]*sla);
    	ll tmp2=(b[i]*sld-b[i]*sla);
    	r1+=tmp;
    	r2+=tmp2;
    	res+=tmp+tmp2;
    //	cout<<sld<<" "<<sla<<" "<<r1<<" "<<r2<<" "<<res<<endl;	
	}
	//cout<<r1<<" "<<r2<<endl;
	cout<<res;
}