#include <bits/stdc++.h>
#define file "demtcp"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    long long n=0,i=0,j=0,q=0,dem=0,m=0;
    float k=0;
    cin>>n;
     for (i=1; i<=n; i++) {
        for (j=1; j<=n; j++) {
             m=i*j;
             long long a=floor(sqrt(m));
             if (a*a==m) dem++;
        }
    }
    cout<<dem;

    return 0;
}

