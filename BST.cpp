#include <bits/stdc++.h>
#define file "test"
#define forr(i,a,b) for(int i=a; i<=b; i++)
#define ford(i,a,b) for(int i=a; i>=b; i--)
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
#define null NULL
using namespace std;
const ll MOD = 1e9;
const ll mx = 1e6 + 1;
const ll inf = 1e18;



struct node {
	ll data;
	node *right;
	node *left;	
};
typedef node* Tree;

ll n;
node* t;

void addnode(Tree &t, ll x) {
	if (t == null) {
		node *p = new node;
		p -> data = x;
		p -> right = p-> left = null;
		t = p;
	}
	else if (x < t -> data) {
		addnode(t -> left, x);
	}
		else {
			addnode(t -> right, x);
		}
}

ll findvalright(Tree t) {
	Tree tmp = t;
	while(tmp -> left != null) {
		tmp = tmp -> left;
	}
	return tmp -> data;
}

void delnode(Tree &t, ll x) {
	if (t != null) {
		
		if (x < t -> data) {
			delnode(t -> left, x);
		}
		else if (x > t -> data) {
			delnode(t -> right, x);
		}
		
		else {
			if (t -> left == null) {
				t = t -> right;
			}
			else if (t -> right == null) {
				t = t -> left;
			}
			else {
			ll	tmp = findvalright(t -> right);
				t -> data = tmp;
				delnode(t -> right, tmp);
			}
		}
	}
}

void out(Tree t, string s) {
	if (t != null) {
		forr(i,0,2) {
			if (s[i] == 'N') {
				cout<<t -> data<<" ";
			}
			else if (s[i] == 'L') {
				out(t -> left, s);
			}
			else if (s[i] == 'R') {
				out(t -> right,s);
			}
		}
	}
}
int main() {
//	freopen(file".inp","r",stdin);
//	freopen(file".out","w",stdout);
	ios_base::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	forr(i,1,n) {
		char p;
		ll x;
		cin>>p;
		cin>>x;
		if (p == '+') {
			addnode(t, x);
		}
		if (p == '-') {
			delnode(t, x);
		}
	}
	string s = "NLR";
	out(t,s);
}

