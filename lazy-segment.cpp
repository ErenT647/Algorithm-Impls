#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
template<typename T> using oset = 
__gnu_pbds::tree<T, __gnu_pbds::null_type, less<T>, 
__gnu_pbds::rb_tree_tag,__gnu_pbds::tree_order_statistics_node_update>;
template<typename T> using rpriority_queue =
priority_queue<T, vector<T>, greater<T>>;
#define ckmin(x, y) x=min(x, y)
#define ckmax(x, y) x=max(x, y)
#define vt vector
#define all(x) x.begin(), x.end()
#define rall(x) x.rbegin(), x.rend()
#define sz(x) (int)x.size()
#define ll long long
#define ull unsigned ll
#define ld long double
#define okey order_of_key
#define oget find_by_order
#define _bits(x) __builtin_popcount(x)
#define MP make_pair
#define breakpoint(x) cout<<"works "<<x<<"\n";return;
typedef vt<int> vi;
typedef pair<int,int> pi;
typedef pair<ll, ll> pll;
const ll MAXN = 3e3+1;
const ll MAXM = 63;
const ll MAXL = 40;
const ll MOD = 1e9 + 7;
const ll INF = INT64_MAX;
ll N, a[MAXN], t[4*MAXN], lazy[4*MAXN]
void add(int l, int r, int cl, int cr, int idx, ll diff){
	if(lazy[idx] != 0){
		t[idx] += lazy[idx]*(r-l+1);
		if(l != r){
			lazy[2*idx+2] += lazy[idx];
			lazy[2*idx+1] += lazy[idx];
		}
		lazy[idx] = 0;
	}
	
	if(r < cl || l > cr || r<l) return;
	
	if(r <= cr && l >= cl){
		t[idx] += (r-l+1)*diff;
		if(l != r){
			lazy[2*idx+1] += diff;
			lazy[2*idx+2] += diff;
		}
		return;
	}
	
	int mid = (r+l)/2;
	add(l, mid, cl, cr, 2*idx+1, diff);
	add(mid+1, r, cl, cr, 2*idx+2, diff);
	
	t[idx] = t[2*idx+1] + t[2*idx+2];
}
ll sum(int l, int r, int cl, int cr, int idx){
	if(lazy[idx] != 0){
		t[idx] += lazy[idx]*(r-l+1);
		if(r != l){
			lazy[2*idx+1] += lazy[idx];
			lazy[2*idx+2] += lazy[idx];
		}
		
		lazy[idx] = 0;
	}
	
	if(r < cl || l > cr || r < l)
		return 0;
	
	if(l >= cl && r <= cr) return t[idx];
	
	int mid = (l+r)/2;
	return sum(l, mid, cl, cr, 2*idx+1) + sum(mid+1, r, cl, cr 2*idx+2);
}
void add(int l, int r, ll diff){
	add(0, N-1, l, r, diff);
}
ll sum(int l, int r){
	return sum(0, N-1, l, r, 1);
}
void build(int l, int r, int idx){
	if(l == r){
		t[idx] = a[l-1]
		return;
	}
	
	int mid = (l+r)/2;
	build(l, mid, cl, cr, 2*idx+1);
	build(mid+1, r, cl, cr, 2*idx+2);
	
	t[idx] = t[2*idx+1] + t[2*idx+2];
}
void init(){
	fill(t, t+4*N, 0);
	fill(lazy, lazy+4*N, 0);
	build(0, N-1, 1);
}
void solve(){
	cin>>N;
	for(int i = 0; i<N; ++i){
		cin>>a[i];
	}
	init();
	
	
}
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	
	int t = 1;
	//cin>>t; 
	while(t--) solve();
} 	
