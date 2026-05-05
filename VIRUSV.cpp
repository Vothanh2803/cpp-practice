#include <bits/stdc++.h>
#define file "VIRUSV"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
using namespace std;
const ll MOD=1e9;
const ll mx=1e6;
ll n,check[mx];
pair<ll,ll> td[mx];
vector<ll> u[mx];
double kc(ll a1,ll b1,ll a2,ll b2) {
double tmp=((a2-a1)*(a2-a1))+((b2-b1)*(b2-b1));
	return sqrt(tmp);
}

ll dfs(ll x) {
	check[x]=1;
	if (u[x].sz!=0)
	forr(i,0,u[x].sz-1) {
		if (check[u[x][i]]==0) dfs(u[x][i]);
	}
	return 0;
}

int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	n++;
	forr(i,1,n) {
		cin>>td[i].ft>>td[i].sc;
	}

	forr(i,1,n-1) {
		forr(j,i+1,n) {
			double tmp2=kc(td[i].ft,td[i].sc,td[j].ft,td[j].sc);
			if (tmp2<=2) {
				u[i].push_back(j);
				u[j].push_back(i);
			}
		}
	}
dfs(n);
ll res=0;
forr(i,1,n-1) if (check[i]==1) res++;
//	forr(i,1,n) { //danh sach dinh ke
//		if (u[i].sz!=0) {
//			forr(j,0,u[i].sz-1) cout<<i<<" "<<u[i][j]<<" "<<endl;
//			}
//		}
cout<<res;
}
