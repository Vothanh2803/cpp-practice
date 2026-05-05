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
ll n,k,a[mx],asum,res;
bool check[mx];

void xl(int sl) {
       for(int i=1; i<=n; i++) {
       	if (check[i]==false) {
       		asum+=a[i];
       		check[i]=true;
		   }
		   ll tmp=asum/sl;
		   if (asum%sl==0 && tmp==k) res++;
		   xl(sl+1);
		   check[i]=false; asum-=a[i];
	   }
	
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>k;
	forr(i,1,n) cin>>a[i];
	xl(1);
	cout<<res;
}