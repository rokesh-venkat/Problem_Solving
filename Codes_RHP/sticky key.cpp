#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int n;
	
	string s;
	cin>>n>>s;
	
	int cnt=1,ans=0;
	
	for(int i=1;i<=n;i++){
		if(s[i]==s[i-1]){
			ans+=(++cnt==2);
			 continue;
		}
		cnt=1;
	}
	
	cout<<ans<<endl;
	
	
	
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin>>t;
  while(t--)
    solve();
  return 0;
}
