#include<bits/stdc++.h>
#define ll long long 
ll n,t,k,res;
using namespace std;
void tri(ll x,ll v){
	if (x>n) return;
 if (v==k) res=(res+(x % 1234567) ) % 1234567;
 tri(x*2,v);
 tri(x*2+1,v+1);
}
int main(){
	freopen("kb.inp","r",stdin);
	freopen("kb.out","w",stdout);
	cin>>n>>k;
tri(1,1);
cout<<res;
}
