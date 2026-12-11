#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;


ll find(vector<ll>& a,ll val){
	ll tot=0;
	for(ll et:a){
		tot+=min(et,val);
	}
	return tot;
}
void solve(){
	int N; ll M;
	cin >> N >> M;
	vector<ll> a(N); ll sum=0;
	for(int i=0;i<N;i++) {
		cin >> a[i];
		sum+=a[i];
	}
	if(sum<=M){
		cout << "infinite" << endl;
		return;
	}
	ll lt=0,rt=M;
	while(lt+1<rt){
		ll mid=(lt+rt)/2;
		ll exp=find(a,mid);
		if(exp<=M){
			lt=mid;
		}
		else{
			rt=mid;
		}
	}
	
	cout << lt << endl;
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}