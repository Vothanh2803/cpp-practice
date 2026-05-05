
#include<bits/stdc++.h>
#define file "CHUNGCAKE"
using namespace std;
int a[10000],maxx=0,x,sum,n,maxa;
void xl(int x,int sum) {
   maxx=max(maxx,sum);
   for (int i=x+1;sum+a[i]<=maxa && i<=n; i++) xl(i,sum+a[i]); }

int main () {
    ios_base::sync_with_stdio(0);
//freopen(file".inp","r",stdin);
//freopen(file".out","w",stdout);
cin>>n>>maxa;
for (int i=1; i<=n; i++) cin>>a[i];
sort(a+1,a+n+1);
xl(0,0);
cout<<maxx;
return 0;
}


