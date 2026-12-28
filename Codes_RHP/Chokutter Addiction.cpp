#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;



void solve(){
	
	int N,T;
	
	cin>>N>>T;
	int curr=0,closed=0,vt;
	
	for(int ctr=1;ctr<=N;ctr++){
		cin>>vt;
		if(vt>=curr){
			closed+=min(100,T-vt);
			curr=vt+100;
		}
	}
	
	cout<<T-closed<<endl;
		
	
	
	
	}



int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  int t=1;
 // cin>>t;
  while(t--)
    solve();
  return 0;
}



