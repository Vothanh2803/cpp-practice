#include<bits/stdc++.h>
using namespace std;
int n,x[1000000],m,k;
void xuat(int x[]) {
m=m+1;
cout<<endl;
}
void xuli(int i) {
    if (m==k) return; else
for (int j=1; j<=n; j++) {

    x[i]=j;
    if (i==n) m=m+1;
    if (i<n) xuli(i+1); if(m==k)
    {
     for (int r=1;r<=n;r++) cout<<x[r]<<" ";
     return;
    }
}
}

int main() {
cin>>n>>k;
m=0;
xuli(1); }
