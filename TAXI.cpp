#include <bits/stdc++.h>
#define file "TAXI"
#define forr(i,a,b) for(i=a; i<=b; i++)
#define ford(i,a,b) for(i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
using namespace std;
const ll MOD=1e9;
const ll amax=1e6;
ll n,a[amax],dem,i,mts[amax];
int main() {
	freopen(file".INP","r",stdin);
	freopen(file".OUT","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		cin>>a[i];
		mts[a[i]]++;
	}
	dem+=mts[4];
	while (mts[1]>0 && mts[3]>0) {
		dem++;
		mts[1]--;
		mts[3]--;
	}
	if (mts[3]>0) dem+=mts[3];
	while (mts[1]>0 && mts[2]>0) {
		dem++;
		mts[1]-=2;
		mts[2]--;
	}
	while (mts[2]>1) {
		dem++;
		mts[2]-=2;
	}

	if (mts[2]==1) dem++;
	while (mts[1]>3) {
		dem++;
		mts[1]-=4;
	}

	while (mts[1]>3) {
		dem++;
		mts[1]-=4;
	}
	if (mts[1]<4 && mts[1]>0) dem++;
	cout<<dem;
}
