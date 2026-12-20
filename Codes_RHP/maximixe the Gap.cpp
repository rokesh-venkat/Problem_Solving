#include <bits/stdc++.h>
#define INF 4e18
#define ll long long
using namespace std;

bool isvowel(char c){
	char lc=tolower(c);
	return (lc=='a' || lc=='e'||lc=='i' || lc=='o'|| lc=='u');
}


void solve(){
	string s;
	cin>>s;
    ll n=s.size();

    map<int,int> m;
    m[0]=-1;
    int maxlen=0;
    int bal=0;
    
    for(int c=0;c<n;c++){
    	char ch= s[c];
    	 
    	 if(!isalpha(ch)) continue;
    	 
    	
    	 if(isvowel(ch)) bal++;
    	 else bal--;
    	 
    	 if(m.find(bal)!=m.end()){
    	 	int len=c-m[bal];
    	 	if(len>maxlen){
    	 		maxlen=len;
    	 	}
    	 }else{
    	 	m[bal]=c;
    	 }
       
    }
    
    cout<<maxlen<<endl;
    
    
	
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
