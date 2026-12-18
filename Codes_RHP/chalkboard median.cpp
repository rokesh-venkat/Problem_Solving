#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

void solve(){
	int X,Q;
	cin>>X>>Q;
	priority_queue<int> maxheap;
	priority_queue<int,vector<int>,greater<int>> minheap;
	
	maxheap.push(X);
	
	while(Q--){
		int a,b;
		cin>>a>>b;
		maxheap.push(a);
		maxheap.push(b);
		
		minheap.push(maxheap.top());
		maxheap.pop();
		minheap.push(maxheap.top());
	    maxheap.pop();
      	
      	maxheap.push(minheap.top());
      	minheap.pop();
      	
      	cout<<maxheap.top()<<endl;
      	
      	
	}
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
