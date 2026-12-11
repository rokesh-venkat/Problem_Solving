#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;
void solve(){
	int N;
	cin>>N;
	ll T=0;
	
	for(int h=0;h<=N;h++){
		int H;
		cin>>H;
		if(H>=5){
			T+=3*(H/5);
			H=(H%5);
		}
		while(H>0){
			T++;
			if(T%3==0){
				H-=3;
			}else{
				H--;
			}
		}
	}
	cout<<T<<endl;
	
}
int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  solve();
  return 0;
}
