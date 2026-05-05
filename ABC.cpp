#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
#define endl "\n"
#define pb push_back
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
string s,res = "";
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
    cin>>s;
    forr(i,0,s.size()-1) {
    	res += s[i];
    	if (res.size() >= 3) {
    		ll n = res.size();
    		string tmp = "";
			tmp = tmp + res[n-3]  + res[n-2] + res[n-1]; 
    		if (tmp == "ABC") {
			res.erase(n - 3);
		}
					//cout<<tmp<<" "<<res<<endl;
		}
	}
   cout<<res;
}