#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;
void solve(){
	int N,M;
	cin>>N>>M;
	vector<ll> a(N+1);
	for(int i=1;i<=N;i++)
	     cin>>a[i];
    map<int,vector<pair<int,ll>>> g;
    
    for(int e=1;e<=M;e++){
    	int u,v;
    	ll w;
    	cin>>u>>v>>w;
    	g[u].push_back({v,w});
    	g[v].push_back({u,w});
    }
    vector<ll> dist(N+1,INF);

    priority_queue<pair<int,ll>,vector<pair<int,ll>>,greater<pair<int,ll>>> pq;
    
    dist[1]=a[1];
    pq.push({1,dist[1]});
    
    while(!pq.empty()){
    	auto [node,cc] = pq.top();
    	pq.pop();
    	if(cc!=dist[node]) continue;
    	for(auto p:g[node]){
			int othn=p.first;
			ll newcost=dist[node]+p.second+a[othn];
			if(newcost<dist[othn]){
				pq.push(make_pair(othn,newcost));
				dist[othn]=newcost;
			}
    	}
    }
    
    for(int i=2;i<=N;i++){
    	cout<<dist[i]<<" ";
    }
    
    
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
