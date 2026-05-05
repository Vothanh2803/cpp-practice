#include <bits/stdc++.h>
#define file "MAX1"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
long long n,i,sum=0,best=INT_MIN;
map<long long, long long> a;
cin>>n;
for (i=1; i<=n; i++) cin>>a[i];
for (i=1; i<=n; i++) {sum=max(a[i],sum+a[i]);
                      best=max(sum,best);
}
cout<<best;

return 0;
}
