#include <bits/stdc++.h>
#define file "ZUMA"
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
const ll mx=1e6;
ll n,i,a[mx],maxx,mn=MOD,check[mx],dem,res=MOD,tmp;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n;
    forr(i,1,n) {
    	cin>>a[i];
    	maxx=max(maxx,a[i]); mn=min(mn,a[i]);
    	check[a[i]]=1;
	}
	forr(i,mn,maxx) {
		if (check[i]==1) {
			forr(j,1,n) {
				if (a[j]!=i && a[j]!=tmp) {
					dem++;
					tmp=a[j];
				}
			}
		    res=min(res,dem); dem=0; tmp=0;
//			cout<<i<<" "<<res<<endl;
		}
	}
//	cout<<mn<<" "<<maxx<<endl;
	cout<<res;
}
