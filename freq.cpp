#include <bits/stdc++.h>
#define file "test"
using namespace std;
int main () {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    freopen(file".inp","r",stdin);
    freopen(file".out","w",stdout);
    map<char,int> a;
    string s,x;
    int N,i,j;
    cin>>N;
    for (i=0; i<=N; i++) {getline(cin,x); s+=x;}
    for (i=0; i<=s.size(); i++) {
    s[i]=tolower(s[i]);
    a[s[i]]++;
    if (a[s[i]]>j) j=a[s[i]];
    }
    cout<<j;
return 0;
}
