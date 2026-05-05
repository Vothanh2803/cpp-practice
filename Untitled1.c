#include <bits/stdc++.h>
using namespace std;
ifstream fi("Sodep.inp");
ofstream fo("Sodep.out");
long long  n,a[100000];
void nhap(){
	fi >> n;
	for (int i=1;i<=n;i++){
		fi>> a[i];
	}
}
void solve(){
	for (int i=1;i<=n;i++){
		if (a[i]%9==0) {
			fo << 1<< endl;
		}
		else fo << 0<<endl;
	}
}
int main(){
    nhap();
    solve();
	return 0;
	fi.close();
	fo.close();
}
