#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;
void solve(){
	string s,t;
	cin>>s>>t;
	vector<string> ans;
	int  N=s.size();
	for(int i=0;i<N;i++){
		if(s[i]>t[i]){
			s[i]=t[i];
			string ds(s);
			ans.push_back(ds);
		}
	}
	
	for(int i=N-1;i>=0;i--){
		if(s[i]<t[i]){
			s[i]=t[i];
			string ds(s);
			ans.push_back(ds);
		}
	}
	
	int size = ans.size();
    cout<<size<<endl;
    
    for(int i=0;i<size;i++){
    	cout<<ans[i]<<endl;
    }
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
