#include <bits/stdc++.h>
#define file "DARRAY"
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
ll n,i,j,a[mx],maxx,res,dem=1;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {cin>>a[i]; maxx=max(maxx,a[i]);}
	bool check[maxx];
	forr(i,0,maxx) check[i]=false;
	ll check2=0,check3=0;
	forr(i,1,n-1) {
		check[a[i]]=true;
	forr(j,i+1,n) {
		if (check[a[j]]==false) {check[a[j]]=true; dem++; check3=0;}
		else if (check3==0) {check2++; check3=1;}
		if (check2==2) break;
		//cout<<a[j]<<" "<<check2<<" "<<check3<<" "<<dem<<endl;
	}
	res=max(res,dem);		
	dem=1; check2=0;
	forr(j,0,maxx) check[j]=false;	
	//cout<<i<<" "<<res<<endl;
	}
	cout<<res;
}
	