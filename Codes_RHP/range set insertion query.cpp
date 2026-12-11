#include<bits/stdc++.h>
#define ll long long int
#define INF 1e9+1
#define MOD 1000000007
using namespace std;

void solve(){
	int N,Q; cin >> N >>Q;
	map<int,vector<pair<int,int>>> m;
	for(int ctr=1;ctr<=Q;ctr++){
		int lt,rt,val; cin >> lt >> rt >> val;
		m[val].push_back(make_pair(lt,rt));
	}
	vector<int> cnt(N+2,0);
	for(int val=1;val<=Q;val++){
		if(m[val].empty()) continue;
		sort(m[val].begin(),m[val].end());
		int lt=m[val][0].first,rt=m[val][0].second;
		for(unsigned int i=1;i<m[val].size();i++){
			if(m[val][i].first<=rt+1){
				rt=max(rt,m[val][i].second);
			}else{
				cnt[lt]++;
				cnt[rt+1]--;
				lt=m[val][i].first;
				rt=m[val][i].second;
			}
		}
		cnt[lt]++; cnt[rt+1]--;
	}
	int ans=0;
	for(int i=1;i<=N;i++){
		ans+=cnt[i];
		cout << ans << " ";
	}
	
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int tc=1;
	//cin >> tc;
	while(tc--) solve();
}
