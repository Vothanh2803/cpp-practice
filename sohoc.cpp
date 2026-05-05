#include<bits/stdc++.h>
#define file "sohoc"
using namespace std;
main () {
ios_base::sync_with_stdio(0);
cin.tie(0); cout.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
long long n,i,sum=0,sumnt,dem,savei;
map<long long, long long> a;
bool check[10^3];
cin>>n;
for (i=1; i<=n; i++) {cin>>a[i]; if (a[i]%2==0) sum+=a[i]; check[i]=true;}
for (i=1; i<=1000; i++) {if (check[i]==true)
    for (int j=i*2; j<=n; j+=i) check[j]=false;}

for (i=2; i<=n; i++) {sumnt=a[i]; savei=a[i]; if (check[a[i]]==true) {while (savei>0) {sumnt+=savei%10;
                                                                             savei+=savei/10;}}
                       check[sumnt]==true; dem++;}
cout<<sum<<endl;
cout<<sumnt;
}

