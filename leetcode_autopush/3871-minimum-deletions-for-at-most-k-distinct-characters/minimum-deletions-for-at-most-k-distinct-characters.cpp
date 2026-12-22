class Solution {
public:
    int minDeletion(string s, int k) {
        if (k >= s.size()) return 0;
        vector<int> f(26,0);
        for(char c:s){
            f[c-'a']++;
        }

        sort(f.begin(),f.end(),greater<int>());

        int del=0;
        for(int i=k;i<26 && f[i]>0;i++){
            del+=f[i];
        }
        return del;

    }
};