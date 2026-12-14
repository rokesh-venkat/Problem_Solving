#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	ll N,K,T;
	cin>>N>>K>>T;
	vector<ll>arr(N);
	int till=0,ans=0;
	
	for(int i=0;i<N;i++){
		cin>>arr[i];
	}
	
	sort(arr.begin(),arr.end());
	for(ll p:arr){
		if(till<p && till<T){
			ll g=min(T,p)-till;
			ans+=(g-1)/K+1;
		}
		till=p+K;
	}
	
	if(till<T){
		ll g=T-till;
		ans+= (g-1)/K+1;
	}
	
	cout<<ans<<endl;
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
