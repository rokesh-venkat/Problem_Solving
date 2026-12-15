#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int N,K;
	cin>>N>>K;
	int l=N,h=N,it=0;
	while(l>=K || h>=K){
		if(l==K || h==K){
		   cout<<it<<endl;
		   return;
		}
	    it++;
	    l/=2;
	    h=(h+1)/2;
	}
	
	cout<<-1<<endl;
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  int t;
  cin>>t;
  while(t--)
    solve();
  return 0;
}
