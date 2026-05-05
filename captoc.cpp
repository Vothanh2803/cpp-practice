#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,x;
ll dp[1001][1001],v[1001][1001];

int main(){
    freopen("captoc.inp","r",stdin);
    freopen("captoc.out","w",stdout);
    cin>>n>>x;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=x;j++){
            cin>>v[i][j];
        if(i==1) dp[i][j]=max(v[i][j],dp[i][j-1]);
        }
    }
    for(int i=2;i<=n;i++){
        for(int j=0;j<=x;j++){
            for(int p=0;p<=j;p++){
                dp[i][j]=max(dp[i][j],dp[i-1][j - p] + v[i][p]);
            }
        }
    }
     cout<<dp[n][x];
}





