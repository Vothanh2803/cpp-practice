#include <bits/stdc++.h>
#define file "MARS"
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
ll n,a[mx][mx],mcd[mx][mx],i,j,res;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>n;
    forr(i,1,n)
    forr(j,1,n) {cin>>a[i][j]; mcd[i][j]=mcd[i-1][j]+mcd[i][j-1]-mcd[i-1][j-1]+a[i][j];}
//   forr(i,1,n) {
//    forr(j,1,n) cout<<mcd[i][j]<<" ";
//    cout<<endl;
//}
    forr(i,1,n) {	
    forr(j,1,n) {
    	ll tmp1=i+1,tmp2=j+1,dem=1;
    	while (tmp1!=n && tmp2!=n) {
    		dem++;
    	//	cout<<i<<" "<<j<<" "<<tmp1<<" "<<tmp2<<" "<<mcd[tmp1][tmp2]-mcd[i-1][j]-mcd[i][j-1]+mcd[i-1][j-1]<<" "<<dem<<endl;
   		if (mcd[tmp1][tmp2]-mcd[i-1][j]-mcd[i][j-1]+mcd[i-1][j-1] == 0) res=max(res,dem); else break;
    		tmp1++; tmp2++;
		}
	}	
	}
	cout<<res;
}
	
    