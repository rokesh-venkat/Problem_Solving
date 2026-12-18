#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	string s;
	cin>>s;
	int BASE = 2019;
	int rem=0,div=1,N=s.length();
	map<int,int> m;
	m[rem]=1;
	ll cnt=0;
	for(int i=N-1;i>=0;i--){
		int dig=s[i]-'0';
		rem=rem+(div*dig);
		rem=rem%BASE;
		if(m.find(rem)!=m.end()){
			cnt+=m[rem];
			m[rem]++;
		}else{
			m[rem]=1;
		}
		div=(div*10)%BASE;
	}
	
	cout<<cnt<<endl;
	
}

int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  //int t;
  //cin>>t;
  //while(t--)
    solve();
  return 0;
}
