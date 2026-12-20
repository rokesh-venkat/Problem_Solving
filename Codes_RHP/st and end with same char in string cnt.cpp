#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	string s;
	cin>>s;
    
    
	vector<int> cnt(128,0);
	ll ans=0;
	
	for(char ch:s){
		ans+=cnt[ch];
		cnt[ch]++;
		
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
