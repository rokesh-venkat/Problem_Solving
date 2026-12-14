#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int N,M;
	cin>>N>>M;
	vector<int> votes(N+1,0);
	map<int,vector<int>> scm;
	for(int c=1;c<=M;c++){
		int fc,sc;
		cin>>fc>>sc;
		votes[fc]++;
		scm[fc].push_back(sc);
		
	}
	
	vector<pair<int,int>> cands;
	for(int c=1;c<=N;c++){
		cands.push_back(make_pair(votes[c],c));
		
	}
	auto cmpfn =[](const pair<int,int>& a,const pair<int,int>& b){
		if(a.first == b.first){
		    return a.second<b.second;
		    }
		    return a.first > b.first;
	};
	sort(cands.begin(),cands.end(),cmpfn);
	for(int k=1;k<=N;k++){
		auto win=cands[0];
		if(win.second ==k)
		     win=cands[1];
		map<int,int> ads;
		
		for(int sc:scm[k]){
			if(ads.find(sc)==ads.end()){
				ads[sc]=0;
			}
			ads[sc]++;
			if(votes[sc]+ads[sc] > votes[win.second]+ads[win.second]){
				win=make_pair(votes[sc],sc);
			}else if(votes[sc]+ads[sc]== votes[win.second]+ads[win.second]
			&& sc<win.second){
				win=make_pair(votes[sc],sc);
			}
		}
		cout<<win.second<<endl;
	}
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
