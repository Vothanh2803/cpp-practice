#include<bits/stdc++.h>
#define file "SPRIME"
#define ll long long
using namespace std;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ll t,n=3*1e6,i,j,l,r,maxso,itmp;
	bool check[n+1]; 
	ll tmp[n+1];
    for (i=2; i<=n; i++) {check[i]=true;}
    for (i=2; i<=n; i++) {
        if (check[i]==true) {
            for (j=i*i; j<=n; j=j+i) {check[j]=false;}
        }
    }
    for(i=1; i<=n; i++) {
   itmp=i; maxso=0;
   while (itmp>0) {
   	maxso+=itmp%10;
   	itmp=itmp/10;
}
   if (maxso%5==0 && check[i]==true) tmp[i]=tmp[i-1]+1; else tmp[i]=tmp[i-1];
   }
   
    cin>>t;
    for (i=1; i<=t; i++) {cin>>l>>r;
    tmp[0]=0;
   
   cout<<tmp[r]-tmp[l-1]<<endl; }
	  }   
  
	
 
