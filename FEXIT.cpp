#include<bits/stdc++.h>
#define ll long long
#define MaxN 1001
using namespace std;
char a[MaxN][MaxN];
bool vs[MaxN][MaxN];
ll m,n;
ll dx[4]={-1,0,0,+1};
ll dy[4]={0,-1,+1,0};
int ch;

void dfs(ll i, ll j){
	if (i == 1 || j == 1|| i == n|| j == m)  {
				ch = 1;
	}
	if (ch != 1) {
	vs[i][j]=1;
	for(int k=0;k<4;k++){
		ll i1=i+dx[k];
		ll j1=j+dy[k];
		if(i1>=1 && i1<=n && j1>=1 && j1<=m && a[i1][j1]=='.' && !vs[i1][j1]){
			dfs(i1,j1);
		}
	}
}
}
int main(){
	freopen("FEXIT.inp","r",stdin);
	freopen("FEXIT.out","w",stdout);
    ios_base::sync_with_stdio(NULL);cin.tie(0);
	cin >> n >> m;
	int x, y;
	for(int i = 1; i <= n; i++){
		for(int j = 1; j <= m; j++){
			cin >> a[i][j];		
			if (a[i][j] == 'E') {
				x = i;
				y = j;
			}
		}
	}
	dfs(x,y);
	if (ch == 0)  cout << "NO";
	else cout << "YES";
}

