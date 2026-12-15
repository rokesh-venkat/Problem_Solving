#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int n;
	cin>>n;
	vector<tuple<int,int,int>> rd(n);
	ll remwt=0ll;
	ll pullpow=0ll;
	
	for(int i=0;i<n;i++){
		int w,s;
		cin>>w>>s;
		rd[i]=make_tuple(w+s,s,w);
		remwt+=w;
		
	}
	sort(rd.begin(),rd.end(),greater<>());
	int ans=n;
	for(int i=0;i<n&&pullpow<remwt;i++){
		ans--;
		remwt-=get<2>(rd[i]);
		pullpow+=get<1>(rd[i]);
	}
	cout<<ans<<endl;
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
