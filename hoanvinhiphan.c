#include <bits/stdc++.h>
//#define file "test"
using namespace std;
int n,i,x[1000000],dem1,dem0;

void xuat() {
for (int k=1; k<=n; k++) {cout<<x[i]};


}


void xuli(int i) {
for (int j=0; j<=1; j++) {
    x[i]=j;
    if (i==n) xuat();
    else xuli(i+1);} }
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
  //freopen(file".inp","r",stdin);
  //freopen(file".out","w",stdout);
   cin>>n;
   xuli(1);
   return 0;
}
