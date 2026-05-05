#include <bits/stdc++.h>
#define file "ntvong"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
        int N,q,dem,l,r;
    N=100;
    bool check[N+1];
for (int i = 2; i <= N; i++) {
    check[i] = true;
  }
   for (int i = 2; i <= N; i++) {
    if (check[i] == true) {
      for (int j = 2 * i; j <= N; j += i) {
        check[j] = false;}}}

           cin>>q;
           for (int i=1; i<=q; i++) {
           cin>>l>>r; dem=0; if (l==1) l++;
            for (int k=l; k<=r; k++) {if (k<10&&check[k]==true) {dem++;}
                                  else if (check[k]==true&&check[(k%10)*10+(k/10)]==true) {dem++;} }
            cout<<dem<<endl;}

    return 0;
}
