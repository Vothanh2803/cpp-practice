#include <bits/stdc++.h>
#define file "TAPHOP"
#define ll long long
using namespace std;
bool check[1000];
int main () {
	//freopen(file".inp","r",stdin);
    //freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL); cout.tie(NULL); 
    ll n,k,i,kq=0;
    cin>>n>>k;
    ll a[n];
    
    for (i=1; i<=n; i++) cin>>a[i]; 
    sort(a+1,a+1+n);
    for (i=1; i<=n-k+1; i++) { 
    if (a[i]!=a[i-1])
    	for (ll j=k+i-1; j<=n; j++) {
    	if (k==n) kq+=a[j]-a[i]; else kq+=(a[j]-a[i])*(j-i-1);
		}
	}
  	cout<<kq;
	}
