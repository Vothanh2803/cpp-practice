#include<bits/stdc++.h>
#define file "Maze"
using namespace std;
int main() {
ios_base::sync_with_stdio(0);
cin.tie(0); cout.tie(0);
freopen(file".inp","r",stdin);
freopen(file".out","w",stdout);
long long m,n,i,kq;
map<long long,long long> a;
cin>>m;
cin>>n;
a[1]=1; a[2]=2; a[3]=4;
if (n>3) for (i=4; i<=n; i++) {a[i]=a[i-1]+a[i-2]+a[i-3];}
kq=m-a[n];
cout<<kq;
return 0;
}
