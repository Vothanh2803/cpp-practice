#include <bits/stdc++.h>
#define file "TABLET"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
int n,a,m,b,k,c,amax,bmax,cmax,kqmax;
cin>>n>>m>>k>>a>>b>>c;
amax=n*a;
kqmax=n*a;
bmax=m*b;
cmax=k*c;
if (bmax>kqmax) kqmax=bmax;
if (cmax>kqmax) kqmax=cmax;
if (amax==kqmax) cout<<"Joffrey"<<" ";
if (bmax==kqmax) cout<<"Robb"<<" ";
if (cmax==kqmax) cout<<"Stannis"<<" ";
return 0;
}

