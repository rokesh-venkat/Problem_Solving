#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;



void solve(){
	
	int N,D,balp=1;
	cin>>N>>D;
	vector<int> e(N+1),u(N+1),bal(N+1,0);
	for(int day=1;day<=N;day++){
		cin>>e[day];
	}
	
	for(int d=1;d<=N;d++) cin>>u[d];
	
	for(int d=1;d<=N;d++){
		int need = u[d];
		while(balp<d-D) balp++;
		while(need>0 && balp<d){
			int baluse= min(need,bal[balp]);
			need-=baluse;
			bal[balp]-=baluse;
			if(bal[balp]==0) balp++;
		}
		bal[d]=e[d]-need;
		
	}
	
	
	
	int ans=0;
	for(int d=N-D+1;d<=N;d++){
		ans+=bal[d];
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
