#include <bits/stdc++.h>
#define file "sotrang"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    int n,i,luun;
    map<int,int> a,dem;
    cin>>n;
    for (i=1; i<=n; i++) {
       luun=i;
       while (luun>=1) {a[luun%10]++; luun=luun/10;}
       }
       for (i=0; i<=9; i++) {cout<<i<<" "<<a[i]<<endl;}
       return 0;
}
