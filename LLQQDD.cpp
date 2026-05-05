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
ll n,k,res=MOD,checked;
string s;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>k;
	cin>>s;
	forr(i,0,n-k*3) {
    forr(j,i+k*3-1,n-1) {
    	ll deml=0,demq=0,demd=0;
    	forr(u,i,j) {
    		if (deml<k && s[u]=='L') deml++;
    		if (deml==k && s[u]=='Q' && demq<k) demq++;
    		if (demq==k && s[u]=='D' && demd<k) demd++;
    		if (deml==k && demq==k && demd==k) break;
		}
		//cout<<i<<" "<<j<<" "<<deml<<demq<<demd<<" "<<(j-i+1)-k*3<<endl;
		if (deml==k && demq==k && demd==k) res=min(res,(j-i+1)-k*3);
		if (res==0) checked=1;
			if (checked==1) break;
	}
		if (checked==1) break;
}
if (res==MOD) cout<<"-1"; else cout<<res;
	}
	
