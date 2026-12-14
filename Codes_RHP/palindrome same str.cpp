#include <bits/stdc++.h>
using namespace std;
#define ll long long

bool ispalindrome(int st,int end,const string& s){
	int lt=st,rt=end;
	
	while(lt<rt){
		if(s[lt]!=s[rt]){
			return false;
		}
	
	     ++lt;--rt;
	}
	return true;
}
void solve(){
	string s;
	cin>>s;
	ll N= static_cast<ll>(s.size());
	int cnt =0;
	int i=0;
	while(i<N){
		
		while(i<N && isdigit(static_cast<unsigned char>(s[i]))){
			++i;
		}
	
		if(i>=N) break;
		int st=i;
		while(i<N && !isdigit(static_cast<unsigned char>(s[i])) ){
			++i;
		}
		
		int end=i-1;
		
		if(ispalindrome(st,end,s)){
			++cnt;
		}
	}
	
	cout<<cnt<<endl;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	solve();
	return 0;
	
}