#include <bits/stdc++.h>
#define INF 1e9
#define ll long long
using namespace std;

void solve(){
	int N;
	cin>>N;
	vector<pair<int,int>> r(N);
	ll lsum=0,rsum=0;
	for(int i=0;i<N;i++){
		cin>>r[i].first>>r[i].second;
		lsum+=r[i].first;
		rsum+=r[i].second;
	}
	
	if(lsum>0 || rsum<0){
		cout<<"No"<<endl;
		return;
	}
	
	cout<<"Yes"<<endl;
	
	for(int i=0;i<N;i++){
		int val = r[i].first;
		ll tot = min((ll)r[i].second-r[i].first,-lsum);
		val+=tot;
		lsum+=tot;
		cout<<val<<" ";
	}
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
