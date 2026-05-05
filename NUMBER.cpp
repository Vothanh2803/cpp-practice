#include<bits/stdc++.h>
#define ll long long 
#define file ""
ll s[100000000],b[100000000];
ll mx=-1e14; 
ll maxx;
using namespace std;
int UCLN(int a, int b)
{
    while ( a != b)
    {
        if (a > b)
            a = a - b;
        else
            b = b - a;
    }

    return a; // or return b; a = b
}
int BCNN(int a, int b)
{
    int result = UCLN(a, b);
    return (a * b)/result ;
}
void xuat(ll a[],ll i){
	ll bcn=s[1];
	for(int j=2;j<=i;j++){
		bcn=BCNN(s[j],bcn);  
	} 
	if (bcn>mx) {
	mx=max(mx,bcn);
	maxx=i;
	for(int j=1;j<=i;j++){
		b[j]=s[j];
		
	}
	} 
	/*
	for(int j=1;j<=i;j++){
		cout<<s[j]<<" ";
	}
	cout<<endl;
	*/
}
void tachso(ll n,ll i){
for(int j=s[i-1]+1;j<=n;j++){
s[i]=j;
if(n-s[i]==0){
xuat(s,i);
} 
tachso(n-s[i],i+1);
} }

int main() {
	//freopen("NUMBER.inp","r",stdin);
	//freopen("NUMBER.out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);
	ll n;
	s[0]=0;
	cin>>n;
	tachso(n,1);
	cout<<mx<<endl;
	for(int i=maxx;i>=1;i--){
		cout<<b[i]<<" ";
	}
}
