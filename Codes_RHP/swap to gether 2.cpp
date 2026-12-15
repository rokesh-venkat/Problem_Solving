#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int N;
	string s;
	cin>>N>>s;
	int oc=0;
	int zc=0;
	for(int i=0;i<N;i++){
		if(s[i]=='1') oc++;
	}
	
	for(int i=0;i<oc;i++){
		if(s[i]=='0') zc++;
	}
	
	int ans=zc;
	
	for(int end=oc;end<N;end++){
		if(s[end-oc]=='0') zc--;
		if(s[end]=='0') zc++;
		ans=min(ans,zc);
	}
	cout<<ans<<endl;
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
