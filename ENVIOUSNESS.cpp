#include <bits/stdc++.h>
#define file "ENVIOUSNESS"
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
ll n,a[mx],b[mx],i,j,res;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n;
    forr(i,1,n) cin>>a[i];
    forr(i,1,n) cin>>b[i];
    forr(i,1,n) {
    	forr(j,1,n) {
//    			cout<<i<<" "<<j<<endl;
//    			cout<<a[i]<<" "<<a[j]<<endl;
//    			cout<<b[i]<<" "<<b[j]<<endl;
//    			cout<<endl;
    			if (a[i]>=a[j] && b[j]>=b[i]) {res++;}
		}
	}
	cout<<res;
}
