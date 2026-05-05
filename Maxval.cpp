#include<bits/stdc++.h>
#define file "Maxval"
using namespace std;
int main() {
   freopen(file".inp","r",stdin);
   freopen(file".out","w",stdout);
   ios_base::sync_with_stdio(0);
   cin.tie(0); cout.tie(0);
    long long n,luu=0,kq=0,i,j;
    cin>>n;
    long long a[n+1];
    for (i=1; i<=n; i++) cin>>a[i];
    sort(a+1,a+n+1);
    for (i=n; i>=2; i--) 
    for (j=i-1; j>=1; j--) {
    	luu=a[i]%a[j];
    	kq=max(kq,luu);
	}
	cout<<kq;
} 
