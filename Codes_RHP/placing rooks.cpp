#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int N,M;
	cin>>N>>M;
	map<int,vector<int>> rm,cm;
	vector<bool> isdel(M,false);
	for(int q=0;q<M;q++){
		int r,c;
		cin>>r>>c;
		if(rm.find(r)!=rm.end()){
			for(int rook: rm[r])
			    isdel[rook]=true;
			rm[r].clear();
		}
		if(cm.find(c)!=cm.end()){
			 for(int rook: cm[c])
			 	isdel[rook]=true;
			 cm[c].clear(); 
		}
		
		rm[r].push_back(q);
		cm[c].push_back(q);
	}
	
	int cnt=0;
	for(int i=0;i<M;i++){
		if(!isdel[i]){
			cnt++;
		}
	}
	
	cout<<cnt<<endl;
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
