#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	ll n;
	cin>>n;
	vector<int> p(n+1);
	for(int i=1;i<=n;i++){
		cin>>p[i];
	}
	int pow=log2(n)+1;
	/*int rp=1,pow=0;
	while(rp<=n){
		rp=rp<<1;
		pow++;
	}*/
	for(int ctr=1;ctr<=pow;ctr++){
		vector<int> dp(n+1);
		for(int i=1;i<=n;i++){
			dp[i]=p[p[i]];
		}
		p=dp;
	}
	
	vector<int> cnt(n+1,0);
	for(int v:p){
		cnt[v]++;
	}
	
	ll ans=0;
	for(int v=1;v<=n;v++){
		if(cnt[v]>1){
			ans+=(1ll * cnt[v] * (cnt[v]-1))/2;
		}
	}
	cout<<ans<<endl;
	
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  //int t;
  //cin>>t;
  //while(t--)
    solve();
  return 0;
}
