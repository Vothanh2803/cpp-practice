#include <bits/stdc++.h>
#define file "POW" 
using namespace std;
long long a,b;
long long pow(long long a, long long b){
	if (b==0) 
	return 1;
	if (b%2==0) 
	return ( ( pow(a, b/2) % 1000000007 ) * (pow(a, b/2) % 1000000007 ) ) % 1000000007;
	else 
	return ( ( ( pow(a, b/2) % 1000000007 ) * (pow(a, b/2) % 1000000007 ) ) % 1000000007  *(a % 1000000007 ) ) % 1000000007;
}

int main () {

	freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0); cout.tie(0); 
cin>>a>>b;
cout<<pow(a,b);
}
