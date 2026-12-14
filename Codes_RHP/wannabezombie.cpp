#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;
int dist(vector<ll>& a,int f,int t){
	auto uit = upper_bound(a.begin(),a.end(),t);
	auto lit=lower_bound(a.begin(),a.end(),f);
	return uit-lit;
}
void solve(){
	int N;
	cin>>N;
	vector<ll> arr(N+1),ans(N+1);
	for(int i=1;i<=N;i++) cin>>arr[i];
	ans[1]=ans[N]=(arr[N]-arr[1])/2;
	for(int k=2;k<N;k++){
		//kth z !moving atll
		int lt=(arr[k]-arr[k-1])+(arr[k-1]-arr[1])/2;
		int rt= (arr[k+1]-arr[k])+(arr[N]-arr[k+1])/2;
		int sc1=max(lt,rt);
		//z-lt and rt
		int fstlc= (arr[k]-arr[k-1])/2;
		lt=fstlc+(arr[k-1]-arr[1])/2;
		rt=fstlc+(arr[N]-arr[k])/2;
		int sc2=max(lt,rt);
		// rtand then lt
		int fstrc=(arr[k+1]-arr[k])/2;
		rt=fstrc+(arr[N]-arr[k+1])/2;
		lt=fstrc+(arr[k]-arr[1])/2;
		int sc3=max(lt,rt);
		
		ans[k]=min(sc1,min(sc2,sc3));
		
		}
		
		for(int i=1;i<=N;i++){
			cout<<ans[i]<<"\n";
		}
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
