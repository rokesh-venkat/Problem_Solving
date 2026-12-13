#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int n,q;
	cin>>n>>q;
	vector<int> pg(n+1),ns(n+1),swp(n+1);
	for(int i=1;i<=n;i++){
		pg[i]=ns[i]=swp[i]=i;
	}
	int p,a,b;
	while(q--){
		int op;
		cin>>op;
		if(op==2){
			cin>>a>>b;
			int ida = swp[a];
			int idb= swp[b];
			swap(ns[ida],ns[idb]);
			swap(swp[a],swp[b]);
		}if(op == 1){
			cin >> p >> b;
			pg[p] = swp[b];

		}
		if(op == 3){
			cin >> p;
			cout << ns[pg[p]] << endl;
		}
		
	}
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
