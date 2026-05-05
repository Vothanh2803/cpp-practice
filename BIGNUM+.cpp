#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
ll remem=0;
int cstr(char s) {
	return int(s)-int('0');
}

char cll(int n) {
	n+=48;
	return char(n); 
}

char bigplus(char a,char b) {
ll bsum=cstr(a)+cstr(b);
if (remem==1) {
	bsum++; remem=0;
}
if (bsum>=10) {
	remem=1; bsum-=10;
}
char t=cll(bsum);
return t;	
}
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	string a,b,res="";
	ll i;
	getline(cin,a);
	getline(cin,b);
	if (a.size()<b.size()) swap(a,b);
	ll tmp=a.size()-b.size();
    forr(i,1,tmp) b='0'+b;
    ford(i,a.size()-1,0) {
    	char tmp=bigplus(a[i],b[i]);
    	res=tmp+res;
	}
    cout<<res;
}