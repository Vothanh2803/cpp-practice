#include <bits/stdc++.h>
#define file "AppDiv"
using namespace std;
bool sapxep(const int a, const int b) {return a>b;}
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    int n,i,sum1=0,sum2=0,kq=0;
    cin>>n;
    int a[n];
    for (i=0; i<n; i++) {cin>>a[i];}
    sort(a,a+n,sapxep);
    for (i=0; i<n; i++) {if (sum1>sum2) sum2+=a[i]; else sum1+=a[i];}
    cout<<abs(sum1-sum2);
}

