#include <bits/stdc++.h>
#define file "Shortestpath"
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
const ll MOD = 1e9;
const ll inf = 1e18;
const ll mx = 1e4;
ll n,m;
ll s,t;
vector<pair<ll,ll>> a[mx];

void dijkstra(ll s,ll t) {
   	priority_queue <pi ,vector<pi>, greater<pi>> q;
	ll d[mx];
	forr(i,1,mx)
		d[i] = inf;
	d[s] = 0;
	q.push({0,s});
    while (!q.empty())
    {
        pi top=q.top();
        ll fi=top.sc, sec=top.ft;
        q.pop();
       // if (d[fi] != sc) continue;
        for (auto j: dscanh[fi])
        {
            ll v=j.sc, w=j.ft ;
            if (d[v]> d[fi]+w)
            {
                d[v]=d[fi]+w;
                q.push({d[v],v});
            }
        }
    }
    cout<<d[t];
}
int main() {
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>n;
	cin>>m;
	cin>>s>>t;
	ll x,y;
	ll z;
	forr(i,1,m) {
	cin>>x>>y>>z;
	a[x].push_back({y,z});
	a[y].push_back({x,z});
}

	dijkstra(s,t);
}
