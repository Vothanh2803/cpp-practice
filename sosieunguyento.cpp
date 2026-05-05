#include<bits/stdc++.h>
#define file "test"
using namespace std;
int main() {
ios_base::sync_with_stdio(0);
cin.tie(0); cout.tie(0);
freopen(file".inp","r",stdin);
freopen(file".out","w",stdout);
int nhap,n,i,j,m,luuso,kt,dem;
map<int,int> luunt;
bool check[n+1];
cin>>nhap;
n=10^nhap-1;
m=10^(nhap-1);
cout<<m<<" "<<n;
memset(check,true,n);
for (i=1; i<=n; i++) {
    if (check[i]==true)
    for (j=i*2; j<=n; j+=i) {check[j]=false;} }

for (i=m; i<=n; i++) {
        if (check[i]==true) {luuso=i; while(luuso>0) {luuso=luuso/10;
                                                     if (check[luuso]==false) {kt=1; break;}  }
                                                     if (kt=0) dem++; else kt=0; }
        }
        cout<<dem;
        return 0;



}
