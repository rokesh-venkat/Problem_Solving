#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int n;
	cin>>n;
	map<int,int> m;
	bool found = false;
	int mini=n+1;
	for(int p=0;p<n;p++)
	{
		int val;
		cin>>val;
		if(m.find(val)!=m.end()){
			int dist = p-m[val]+1;
			mini=min(mini,dist);
			found=true;
		}
		m[val]=p;
	}
	if(found)
	    cout<<mini<<endl;
	else
	    cout<<"-1"<<endl;
	
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
