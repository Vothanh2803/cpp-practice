#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll a[50000],n,m;
ll f[50000];
int main () {
cin>>m>>n;
for (ll i=1; i<=n; i++) cin>>a[i];
sort(a+1,a+n+1);

for (ll j=1;j<=m;j++)
for (ll i=1;i<=n;i++)
if (a[i]<=j) f[j]=max(f[j-a[i]]+a[i],f[j]);
cout<<f[m];
}
