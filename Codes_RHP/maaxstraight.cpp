#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;



void solve(){
	int n,ans=1,curr;
	cin>>n;
	map<int,int> m;
	for(int i=0;i<n;i++){
		cin>>curr;
		if(m.find(curr-1)!=m.end()){
			m[curr]=m[curr-1]+1;
			ans=max(ans,m[curr]);
		}else{
			m[curr]=1;
		}
	}
	
	cout<<ans<<endl;
	
}



int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  int t=1;
  //cin>>t;
  while(t--)
    solve();
  return 0;
}
