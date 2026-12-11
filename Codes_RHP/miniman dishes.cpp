#include <bits/stdc++.h>
#define INF 1e9
#define ll long long
using namespace std;

void solve(){
	int N;
	ll X,Y;
	cin>>N>>X>>Y;
	vector<ll> A(N),B(N);
	for(int d=0;d<N;d++){
		cin>>A[d];
	}
	for(int d=0;d<N;d++){
		cin>>B[d];
	}
	
	sort(A.begin(),A.end(),greater<> ());
	sort(B.begin(),B.end(),greater<> ());
	int ctrX=0;
	int ctrY=0;
	
	for(int d=0;d<N;d++){
		if(X>=0){
			ctrX++;
			X-=A[d];
		}
		
		if(Y>=0){
			ctrY++;
			Y-=B[d];
		}
	}
	
	int ans= min(ctrX,ctrY);
	
	cout<<ans<<endl;
	
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
