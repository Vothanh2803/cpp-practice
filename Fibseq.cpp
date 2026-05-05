#include <bits/stdc++.h>
#define file "Fibseq"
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
const ll mx=1e5+1;
ll n,lmx,rmx,res,i,j,a[mx];
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>lmx>>rmx;
	forr(i,1,n) {cin>>a[i];}
		ll check=0;
		if (lmx==1) res+=n;
		forr(i,1,n) {
			check=0;
		forr(j,i+1,n) {	
			ll tmp=0;
			if (j-1>=i) tmp+=a[j-1];
			if (j-2>=i) tmp+=a[j-2];	
			//	 cout<<i<<" "<<j<<" "<<tmp<<endl;	                            
			if (a[j]==tmp) {
				if (j-i+1>=lmx && j-i+1<=rmx) res++;
			}
			if (a[j]!=tmp) break;	
				}
	}
	cout<<res;
}
	 	