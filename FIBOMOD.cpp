#include <bits/stdc++.h>
#define file "FIBOMOD"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
string add(string a, string b) {
	string res="";
	while(a.length() < b.length()) a="0"+a;
	while(b.length() < a.length()) b="0"+b;
	int carry=0;
	for(int i=a.length()-1; i>=0; i--) {
		int tmp=a[i]-48 + b[i]-48 + carry;
		carry=tmp/10;
		tmp=tmp%10;
		res=(char)(tmp+48)+res;
	}
	if(carry>0) res="1"+res;
	return res;
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	ll n,i;
	cin>>n;
	string f[n+1];
	f[1]=f[2]="1";
	forr(i,3,n) {
		f[i]=add(f[i-1],f[i-2]);
	}
	if (n<21) cout<<f[n];
	else for (i=0; i<=4; i++) cout<<f[n][i];
}