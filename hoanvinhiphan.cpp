#include <bits/stdc++.h>
#define ll long long
//#define file "test"
using namespace std;
int n,i,x[1000000],dem,tmp=1,j;
map<ll,ll> check;
void xuat() {
for (int k=1; k<=n; k++) {cout<<x[k];}
cout<<endl; //a[tmp][k]=x[k];} 
tmp++;
}
void xuli(int i) {
for (int j=4; j<=7; j+=3) {
  {x[i]=j;
    if (i==n) {xuat(); dem++;}
    
     else xuli(i+1);
     }
 
	} 
}
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
   cin>>n;
//   ll res=1;
//   for (i=1; i<=n; i++) {
//   	res=res*i;
//   }
//   cout<<res<<endl;
   xuli(1);


   return 0;
}
