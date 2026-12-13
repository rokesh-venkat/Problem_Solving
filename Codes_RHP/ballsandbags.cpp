#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int Q;
	cin>>Q;
	/*unordered_map<int,int>m;
	while(Q--){
		int op;
		cin>>op;
		
		if(op==1){
			int x; cin>>x;
			m[x]++;	
		}
		if(op==2){
			int x; cin>>x;
			if(m[x]>1)
			    m[x]--;
			else
			    m.erase(x);
		}
		if(op==3){
			cout<<m.size()<<endl;
		}
	}*/
	vector<int> a(1e6+1,0);
	int ans=0;
	while(Q--){
		int op;
		cin>>op;
		if(op==1){
			int x;
			cin>>x;
			if(a[x]==0)
			    ans++;
			a[x]++;
		}else if(op==2){
			int x; cin>>x;
			if(a[x]==1)
			      ans--;
		    a[x]--;
		}else{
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