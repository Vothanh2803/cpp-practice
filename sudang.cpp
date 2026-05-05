#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll maxn=1e6;
ll n,a[maxn],k,x,d[maxn],t,res;
int main(){
cin>>n;
for (ll i=1;i<=n;i++){
	cin>>a[i];
}
if (a[1]>1){
	cout<<0;
	return 0;
}
t=a[1];
for (ll i=2;i<=n;i++){
if (a[i]>t+1) {
	cout<<t+1;
	return 0;
} 
t=t+a[i];
}
cout<<t+1;
}
