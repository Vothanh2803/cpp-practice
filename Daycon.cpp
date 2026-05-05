#include <bits/stdc++.h>
#define file "Daycon"
using namespace std;
int main () {
ios_base::sync_with_stdio(0);
cin.tie(0);
//freopen(file".inp","r",stdin);
//freopen(file".out","w",stdout);
int N,i,j,demax,imax,aon,dem1;
map<int,int> a,dem,tv,kq;
cin>>N;
for (i=1; i<=N; i++) {cin>>a[i];}
dem[1]=0;
tv[1]=0;
aon=0;
for (i=2; i<=N; i++) {
   for (j=1; j<=i-1; j++) {if (a[i]>a[j]) {dem[i]=dem[j]+1; tv[i]=j; aon=1;}
   if (aon=0) {dem[i]=1; tv[i]=0; cout<<a[i]<<" "<<i<<endl;} else aon=0;
   if (dem[i]>demax) {demax=dem[i]; imax=i;}} }



i=imax; dem1=demax;
while (demax>=0) {kq[demax]=a[i];
             i=tv[i]; demax=demax-1;}
for (i=0; i<=dem1; i++) {cout<<kq[i]<<" ";}


return 0;
}
