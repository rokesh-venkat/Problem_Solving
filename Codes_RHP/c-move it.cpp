#include <bits/stdc++.h>
#define INF 1e9
using namespace std;

void solve(){
	int n;
	cin>>n;
	vector<int> boxes(n);
	for(int i=0;i<n;i++){
		cin>>boxes[i];
	}
	//map<int,vector<int>> m;
	map<int,set<int>> m;
	int totwt=0;
	for(int wt=0;wt<n;wt++){
		int wgt;
		cin>>wgt;
		//m[boxes[wt]].push_back(wgt);
		m[boxes[wt]].insert(wgt);
		totwt+=wgt;
	}
	
	for(int i=1;i<=n;i++){
		if(m[i].empty()) continue;
		//sort(m[i].begin(),m[i].end(),greater<>());
		totwt-=*m[i].rbegin();
		//totwt-= m[i][0];
	}
	cout<<totwt<<endl;
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
