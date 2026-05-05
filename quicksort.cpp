#include<bits/stdc++.h>
#define file "test"
using namespace std;
int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    int N,i,j,key,l,r,demkq;
    map<int,int> a,kq;
    cin>>N;
    demkq=1;
    for(i=1; i<=N; i++) {cin>>a[i];}
    r=i; j=n;
    key=a[(i+n)/2]
    while (i<=j) {
        while (a[i]<key) i++;
        while (a[j]>key) j--;
        if (i<=j) {swap(a[i],a[j]); i++; j--; kq[demkq]=a[i]};

    }


}
