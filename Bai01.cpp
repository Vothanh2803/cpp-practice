#include <bits/stdc++.h>
#define ll long long
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);cout.tie(NULL);
ll n,s,i,tmp,j=0,x;
cin>>n>>s;
ll a[n],res=0,b[n];
for (i=1; i<=n; i++) {cin>>b[i]; if (b[i]<s) {j++; a[j]=b[i];}}
n=j;
sort(a+1,a+n+1);
for (i=n; i>1; i--) {
	x=s-a[i];
	tmp=upper_bound(a+1,a+i-1,x)-a;
	for (j=1; j<=tmp; j++) if (a[i]+a[j]<=s) {res++;}
	
}
cout<<res;
   
	}
