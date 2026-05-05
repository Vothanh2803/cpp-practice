#include <bits/stdc++.h>
#define file "NOTEASY"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e4;
int cs(char s) {
	if (s=='9') return 9;
	if (s=='8') return 8;
	if (s=='7') return 7;
	if (s=='6') return 6;
	if (s=='5') return 5;
	if (s=='4') return 4;
	if (s=='3') return 3;
	if (s=='2') return 2;
	if (s=='1') return 1;
	if (s=='0') return 0;
}
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	string tmp;
	ll res;
	double tmp2;
	cin>>tmp;
	tmp2=std::stof(tmp);
	res=cs(tmp[tmp.size()-1]);
	if (res % 2==0) tmp2=(tmp2-69)/10;
	else tmp2=(tmp2+69)/10;
	tmp2=floor(tmp2);
	cout<<tmp2;
}