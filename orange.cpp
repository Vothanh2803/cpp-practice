#include<bits/stdc++.h>
#define file "orange"
#define ll long long 
using namespace std;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	ll n,x,amax=0,luu,kq=0,j=1;
	map<ll,ll> ts,check;
	cin>>n;
	ll a[n],b[n];
	for (int i=1; i<=n; i++) {cin>>a[i]; amax=max(a[i],amax); ts[a[i]]++; if (check[a[i]]==false) {b[j]=a[i]; j++; check[a[i]]=true;}}
	sort(b+1,b+n+1);
	j=j-1;
    for (int i=1; i<=amax; i++) {luu=0;
    	for (int k=1; k<=j; k++) {
    		if (b[k]>i) {
    			luu+=i*ts[b[k]];
			} if (b[k]==i) luu+=i;
			//cout<<i<<" "<<b[k]<<" "<<ts[b[k]]<<" "<<luu<<endl;
		}
		//cout<<i<<" "<<luu<<endl;
		kq=max(kq,luu);
	} 
	cout<<kq; 
	 
}
