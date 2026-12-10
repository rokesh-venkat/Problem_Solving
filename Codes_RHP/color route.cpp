#include <bits/stdc++.h>
#define INF 1e9
using namespace std;
struct Roads{
	int u,v,c;
};
void solve(){
	int N,M;
	cin>>N>>M;
	map<int,vector<int>> g;
	vector<Roads> road(M+1);
	for(int r=1;r<=M;r++){
		cin>>road[r].u>>road[r].v>>road[r].c;
		g[road[r].u].push_back(r);
	}
	
	queue<pair<int,int>> q;
	q.push({1,0});
	int steps=-1;
	
	while(!q.empty()){
		steps++;
		int qsize=q.size();
		for(int ctr=1;ctr<=qsize;ctr++){
			auto [city,color] = q.front();
			q.pop();
			if(city==N){
				cout<<steps<<endl;
				return;
			}
			vector<int> rem;
			for(int r:g[city]){
				if(road[r].c!=color){
					q.push(make_pair(road[r].v,road[r].c));
				}else{
					rem.push_back(r);
				}
			}
			g[city]=rem;
		}
	}
	
	cout<<"-1"<<endl;
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
