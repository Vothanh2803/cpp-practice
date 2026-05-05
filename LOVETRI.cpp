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
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll T,n,visited[mx],TimeDFS,check;
vector<ll> a[mx];

void DFS(ll u, ll root) {
	TimeDFS++;
//	cout<<u<<" "<<root<<" "<<TimeDFS<<endl;
	if (TimeDFS == 4 && u == root) {
		check = 1;
	} 
     for(auto v : a[u]) {
        if (TimeDFS == 4) continue;
     	DFS(v,root);
	 }
}

int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>T;
	forr(t,1,T) {
		cin>>n;
		forr(i,1,n) {
			ll x;
			cin>>x;
			a[i].push_back(x);
		}
		forr(i,1,n) {
			TimeDFS = 0;
			DFS(i,i);
			if (check == 1) break;
		}
			if (check == 1) cout<<"<3"<<endl;
			else cout<<"</3"<<endl;
			check = 0;
			forr(i,1,n) {
				a[i].pop_back();
			}
		}
	}



