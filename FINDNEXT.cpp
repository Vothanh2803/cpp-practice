#include <bits/stdc++.h>
#define file "FINDNEXT"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll mx=1e4;
string s,shalf,tmp;
ll dem,vt,res,vtmax,half,check;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>s;
	half=s.sz/2-1;
	forr(i,0,half) shalf+=s[i];
	while (half>=0) {
		ll l=half+1,r=half*2+1; tmp="";
		forr(i,l,r) tmp+=s[i];
		while (r<=s.sz-1) {
		//	cout<<half<<" "<<"shalf: "<<shalf<<" tmp: "<<tmp<<endl;
			if (tmp==shalf) {
				res=half+1; vtmax=l+1; check=1; break;
			}
				l++; r++;
				tmp.erase(tmp.begin()+0);
				tmp=tmp+s[r];
		}
half--;
shalf.pop_back();
if (check==1) break;
}
if (res==0) cout<<"0 1"; else
cout<<res<<" "<<vtmax;
}