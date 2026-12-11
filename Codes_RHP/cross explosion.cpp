#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;
void solve(){
	int R,C,Q;
	cin>>R>>C>>Q;
	vector<set<int>> rw(R+1),cl(C+1);
	for(int r=1;r<=R;r++){
		for(int c=1;c<=C;c++){
			rw[r].insert(c);
			cl[c].insert(r);
		}
	}
	
	auto bomb =[](int row,int col,vector<set<int>> &rw,vector<set<int>> &cl){
		if(row==-1 || col==-1) return;
		rw[row].erase(col);
		cl[col].erase(row);
	};
	
	while(Q--){
		int row,col;
		cin>>row>>col;
		auto it= rw[row].lower_bound(col);
		if(rw[row].end()!=it && *it==col){
			bomb(row,col,rw,cl);
			continue;
		}
		
		int ltcol=-1,rtcol=-1;
		if(it!=rw[row].end()){
			rtcol=*it;
			
		}
		
		if(it!=rw[row].begin()&& !rw[row].empty()){
			auto it2 = prev(it);
			ltcol=*it2;
		}
		
		int toprow=-1,btrow=-1;
		auto cit= cl[col].lower_bound(row);
		if(cit!=cl[col].end()){
			btrow=*cit;
		}
		if(cit!=cl[col].begin() && !cl[col].empty()){
			auto cit2= prev(cit);
			toprow=*cit2;
		}
		
		bomb(toprow,col,rw,cl);
		bomb(btrow,col,rw,cl);
		bomb(row,ltcol,rw,cl);
		bomb(row,rtcol,rw,cl);
	}
	int ans=0;
	for(int r=1;r<=R;r++){
		ans+=rw[r].size();
	}
	
	cout<<ans<<endl;
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
