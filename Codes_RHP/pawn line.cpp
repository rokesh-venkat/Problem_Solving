#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;



void solve(){
	int N;
  cin >> N;
  vector<int> a(N);
  for(int i=0;i<N;i++) cin >> a[i];
  ll ops=0LL;
  for(int i=0;i<N-1;i++){
  	 int diff=abs(a[i]-a[i+1]);
  	 if(diff>1){
  	 	if(a[i]>a[i+1]){
  	 		a[i]=a[i+1]+1;
  	 	}else{
  	 		a[i+1]=a[i]+1;
  	 	}
  	 	ops+=(diff-1);
  	 }
  }
  //right to left
  for(int i=N-1;i>0;i--){
  	int diff=abs(a[i]-a[i-1]);
  	if(diff>1){
  		if(a[i]>a[i-1]){
  			a[i]=a[i-1]+1;
  		}else{
  			a[i-1]=a[i]+1;
  		}
  		ops+=(diff-1);
  	}
  }
  cout << ops << endl;
}



int main(){
  ios::sync_with_stdio(false);
  cin.tie(0);
  int t=1;
 cin>>t;
  while(t--)
    solve();
  return 0;
}



