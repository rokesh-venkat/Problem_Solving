#include <bits/stdc++.h>
#define INF 1e9
#define ll long long
using namespace std;

void solve(){
	int N;
	ll T;
	string s;
	cin>>N>>T>>s;
	vector<ll> pos,neg;
	for(int i=0;i<N;i++){
		int val;
		cin>>val;
		if(s[i]=='0'){
			neg.push_back(val);
		}else{
			pos.push_back(val);
		}
	}
	sort(neg.begin(),neg.end());
	
	ll ans=0;
	
	for(ll x:pos){
		auto st= lower_bound(neg.begin(),neg.end(),x);
		auto end = upper_bound(neg.begin(),neg.end(),x+T+T);
		
		ans+=distance(st,end);
	}
	
	
	cout<<ans<<endl;
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
