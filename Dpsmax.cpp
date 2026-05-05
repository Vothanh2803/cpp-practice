#include <bits/stdc++.h>
#define file "Dpsmax"
using namespace std;
int main() {
        ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
int n,i,j,kq=0;
map<int,int> a,sum;
cin>>n;
for (i=1; i<=n; i++) cin>>a[i];
sum[n]=a[n];
for (i=n-1; i>=1; i--) {
    for (j=i; j<=n; j++) {if (a[i]<=a[j]&&sum[i]<sum[j]) sum[i]=sum[j];}
    sum[i]+=a[i];
}
for (i=1; i<=n; i++) kq=max(kq,sum[i]);
cout<<kq;
}
