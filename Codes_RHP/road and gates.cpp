#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int N,M;
	ll y;
	
	cin>>N>>M>>y;
	
	
	const int vnode=N+1;
	vector<vector<pair<int,ll>>> grid(N+2);
	
	for(int i=1;i<=M;i++){
		int u,v;
		ll t;
		cin>>u>>v>>t;
		grid[u].push_back({v,t});
		grid[v].push_back({u,t});
		
	}
	
	for(int city=1;city<=N;city++){
		ll x;
		cin>>x;
		grid[city].push_back({vnode,x+y});
		grid[vnode].push_back({city,x});
		
	}
	
	
	vector<ll> dist(N+2,INF);
	
	priority_queue<pair<ll,int>,vector<pair<ll,int>>,greater<pair<ll,int>>> pq;
	
	dist[1]=0;
	pq.push({dist[1],1});
	
	while(!pq.empty()){
		auto [w,city]= pq.top();
		pq.pop();
		if( w > dist[city]) continue;
		
		for(const auto& [v,cost]: grid[city]){
			if(dist[v]> w+cost){
				dist[v]=w+cost;
				pq.push({dist[v],v});
			}
		}
		
	}
	
	
	for(int k=2;k<=N;k++){
		cout<<dist[k]<<" ";
	}
	
	
	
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
