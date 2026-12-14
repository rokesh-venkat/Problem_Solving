#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;
int dist(vector<ll>& a,int f,int t){
	auto uit = upper_bound(a.begin(),a.end(),t);
	auto lit=lower_bound(a.begin(),a.end(),f);
	return uit-lit;
}
void solve(){
	ll R,C,N,Q;
	cin>>R>>C>>N>>Q;
	vector<ll> rp,cp;
	while(N--){
		int r,c;
		cin>>r>>c;
		rp.push_back(r);
		cp.push_back(c);
	}
	sort(rp.begin(),rp.end());
	sort(cp.begin(),cp.end());
	while(Q--){
		int q,f,t;
		cin>>q>>f>>t;
		if(q==1){
			cout<<dist(rp,f,t)<<endl;
		}else{
			cout<<dist(cp,f,t)<<endl;
		}
	}
	
	cout<<endl;
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
