#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
#define forrll(i,a,b) for(ll i=a; i<=b; i++)
#define fordll(i,a,b) for(ll i=a; i>=b; i--)
#define forrc(i,a,b) for(char i=a; i<=b; i++)
#define fordc(i,a,b) for(char i=a; i>=b; i--)
#define ll long long
#define ull unsigned long long
#define ft first
#define sc second
#define sz size()
#define endl "\n"
#define pb push_back
#define pi pair<ll,ll>
#define piint pair<int,int>
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;
ll t,t1,t2,a,b,res;
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>t>>t1>>t2>>a>>b;
	ll queue_a = 0;
	ll queue_b = 0;
	ll step_1 = 0;
	ll step_2 = 0;
	int item = -1;
	bool begin = true;
	while (a > 0 || b > 0 || step_1 > 0 || step_2 > 0) {
		if (!begin) {
		if (a)
			item = 0;
		else {
			item = 1;
		}

		if (step_1 == 0) {
			if (!item) {
				queue_a++;
			} else
				queue_b++;
		}


		if (item == 0 && step_2 == 0 && queue_a > 0) {
			step_2 = t1;
		} else if (item == 1 && step_2 == 0 && queue_b > 0) {
			step_2 = t2;
		}

		if (step_2 > 0)
			step_2--;
	
		}
		begin = false;
	////////////////////////
	
		if (step_1 == 0) {
			if (a > 0 && b > 0)
				step_1 = t;
			if (a > 0) {
				a--;
				item = 0;
			}
			else if (b > 0) {
				b--;
				item = 1;
			}
		}

		if (step_1 > 0)
			step_1--;

			
		res++;
		cout<<res<<" "<<a<<" "<<b<<" "<<step_1<<" "<<step_2<<" "<<item<<endl;
	}
	cout<<res;
}

