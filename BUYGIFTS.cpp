#include <bits/stdc++.h>
#define file "buygifts"
using namespace std;
int main() {
	freopen(file".inp","r",stdin);
	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(NULL); cout.tie(NULL);
	long long n,m,kq=1e14,luu=0,i;
	cin>>n>>m;
	long long a[n+1];
	for (i=1; i<=n; i++) {cin>>a[i];}
	sort(a+1,a+n+1);
	for (i=m; i<=n; i++) {
		luu=0;
		luu=a[i]-a[i-m+1];
		kq=min(kq,luu);
}
cout<<kq;
}

#include <bits/stdc++.h>
#define file "buygifts"
#define ll long long
#define pii pair<ll, ll>
#define st first
#define nd second
using namespace std;

int main()
{
    freopen(file ".inp", "r", stdin);
    freopen(file ".out", "w", stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(NULL);
    cout.tie(NULL);
    ll n, m;
    cin >> n >> m;
    ll a[n + 1];
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    sort(a + 1, a + n + 1);
    ll mn = 1e14;
    ll s;
    for (int i = m; i <= n; i++)
    {
        s = 0;
        s += a[i] - a[i - m + 1];
        mn = min(mn, s);
    }
    cout << mn;
}

