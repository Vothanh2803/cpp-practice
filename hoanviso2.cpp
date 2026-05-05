#include<bits/stdc++.h>
using namespace std;
bool check[100000];
int n,a[100000],d[100];
void xuat() {for (int k=1; k<=n; k++) cout<<a[k];
                                      cout<<endl; }

void xuli(int i) {
for (int j=1; j<=n; j++) {
    if (check[j]==false) {
      check[j]=true;
      a[i]=d[j];
      if (i==n) {xuat();}
      else xuli(i+1);
      check[j]=false;}

    }
}


int main() {
cin>>n;
for (int i=1; i<=n; i++) {cin>>d[i]; check[i]=false;}
xuli(1);
return 0;
}


