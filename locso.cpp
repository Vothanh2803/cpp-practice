#include <bits/stdc++.h>
using namespace std;
int main () {
    int n,i,k;
    map<int,int> a,b;
    bool check[n];

    cin>>n;
    for (i=0; i<n; i++) {cin>>a[i];
    for (int j=0; j<i; j++) if (check[a[i]]=false) {b[k]=a[i]; check[a[i]]=true; k++;} }
    for (i=0; i<n; i++) {cout<<b[i]<<" ";}
    return 0;
    }
