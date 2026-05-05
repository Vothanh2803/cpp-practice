#include <bits/stdc++.h>
#define file "test"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    int n=0,m=0,i=0,j=0,demtien=0,mintien=1,tongtien=0;
    map<int,int> a,b,c;
    cin>>n;
    for (i=1; i<=n; i++) {cin>>a[i];}
    cin>>m;
    for (i=1; i<=m; i++) {cin>>b[i]>>c[i];}

     for (i=1; i<=n; i++) { demtien=c[1]; mintien=demtien;
        for (j=2; j<=m; j++) {

            if (a[i]<=b[j]) demtien=c[j];
            mintien=min(mintien,demtien);
        }
        tongtien=tongtien+mintien; }
        cout<<tongtien;
        return 0;
    }
