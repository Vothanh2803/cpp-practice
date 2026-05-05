#include<bits/stdc++.h>
using namespace std;
#define ll long long
int main () {
ll n,sl1=0,sl2=0,a;
cin>>n;
for (ll i=1; i<=n; i++) {cin>>a; if (a==100) sl1++; else sl2++;}
if (sl1%2==0 && sl2%2==0) cout<<"YES"; 
else 
if (sl1*100==sl2*200) cout<<"YES"; else cout<<"NO";
} 
