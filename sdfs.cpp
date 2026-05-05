#include<bits/stdc++.h>
using namespace std;
int n,a,b,k,i,kt;
int main(){
	cin>>n;
	for (int i=1;i<=sqrt(n);i++) if (n % i==0){
		k=n/i;
		a=(i+k)/2;
		b=(k-i)/2;
		if ( (a+b)*(a-b)==n && (a !=0) && (b !=0)  ) {
			kt=1;
			cout<<"YES"<<endl;
			cout<<a<<" "<<b;
			break;
		}
	}
	if (kt==0) cout<<"NO";
}
