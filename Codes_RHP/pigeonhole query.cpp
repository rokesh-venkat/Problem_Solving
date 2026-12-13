#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int n,q;
	cin>>n>>q;
	
	vector<int> pg(n+1),ns(n+1,1);
	
	for(int i=1;i<=n;i++){
		pg[i]=i;
	}
	
	int ans=0;
	while(q--){
		int op;
		cin>>op;
		if(op==1){
			int p,h;
			cin>>p>>h;
			int id=pg[p];
			pg[p]=h;
			
			if(ns[id]==2) ans--;
			ns[id]--;
			if(ns[h]==1) ans++;
			ns[h]++;
			
		}else if(op==2){
			cout<<ans<<endl;
		}
	}
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}