#include <bits/stdc++.h>
#define file "test"
using namespace std;
int main() {
ios_base::sync_with_stdio(0);
cin.tie(0);
freopen(file".inp","r",stdin);
freopen(file".out","w",stdout);
long long n,i,j=1,sum;
Map<long long,long long> t,r;
cin>>n;
for (i=1; i<=n; i++) {cin>>t[i];
                      if (i<n) cin>>r[i];}
                      r[n]=40000;
for (i=1; i<=n; i+=j) {
    if (t[i]+t[i+1]<r[i]) {sum+=t[i]; j=1;} else {sum=r[i]; j=2;}
}
cout<<sum;
return 0;
}
