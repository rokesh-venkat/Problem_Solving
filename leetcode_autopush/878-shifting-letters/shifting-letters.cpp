class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        long long tot=0;
        for(int i=s.size()-1;i>=0;i--){
             tot= (tot+shifts[i])%26;
             s[i]= 'a'+(s[i]-'a'+tot)%26;
        }

        return s;
    }
};