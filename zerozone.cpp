//Vo Phuoc Thanh - 31
#include <bits/stdc++.h>
#define file "zerozone"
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
const ll mx = 1e4 + 1;
const ll inf = 1e18;
ll dx[4]={-1,0,0,+1};
ll dy[4]={0,-1,+1,0};
ll n,m,v,res;
ll a[mx][mx];
bool visited[mx][mx];

void read() {
	cin>>n>>m;
	forr(i,1,n)
	forr(j,1,m) {
		cin>>a[i][j];
	}
}

void DFS(int i,int j) {
	visited[i][j] = 1;
	forr(q,0,3) {
		ll x = dx[q] + i;
		ll y = dy[q] + j;
		if (x >= 1 && x <= n && y >= 1 && y <= m && a[x][y] == 0 && !visited[x][y]) {
			DFS(x,y);
		}
	}
}


int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	read();
	forr(i,1,n) {
	forr(j,1,m) {	
	if (a[i][j] == 0 && !visited[i][j]) {
		DFS(i,j);
		res++;
	}
	}
	}

	cout<<res;
}

