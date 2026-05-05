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
#define pi pair<ll,ll>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll n,k;
vector<pi> ds[mx];

void dijkstra(ll s,ll t) {
	vector<ll> d(inf, n + 1);
	priority_queue <pair <ll,ll>,vector <pair <ll,ll>>, greater <ll>> q;
	q.push({k,0});
	while (! q.empty()) {
		pair <ll,ll> top=q.top();
		ll fi=top.first,sc=top.second;
		q.pop();
		if (d[fi] != sc) continue;
		for (auto j: ds[fi]) {
			ll v=j.first,w=j.second ;
			if (d[v]> d[fi]+w) {
				d[v]=d[fi]+w;
				t[v]=fi;
				q.push({v,d[v]});
			}
		}
	}


	void read() {
		cin>>n>>k;
		forr(i,1,n)
		forr(j,1,n) {
			ll x;
			cin>>x;
			ds[i].pb({j,x});
		}
	}

	int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
		ios_base::sync_with_stdio(0);
		cin.tie(0);
		read();
		forr(i,1,n) {
			if (ds[i].sz != 0) {
				for(auto v: ds[i]) {
					cout<<i<<" "<<v.ft<<" "<<v.sc<<endl;
				}
			}
		}
	}