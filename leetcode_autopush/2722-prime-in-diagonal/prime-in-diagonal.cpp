class Solution {
public:
    int diagonalPrime(vector<vector<int>>& nums) {
        int r= nums.size();
        int c= nums[0].size();
         auto isprime=[](int val)->bool {
            if(val<2) return false;
            if(val==2 || val==3) return true;
            if(val%2==0 || val%3==0) return false;

            for(int i=5;i*i<=val;i+=6){
                if(val%i==0 || val%(i+2)==0){
                    return false;
                }
            }
            return true;
         };
         
        int i=0;
        int mx=0;
        while(i<r){
            int d1=nums[i][i];
            int d2=nums[i][r-1-i];

            if (d1 > mx && isprime(d1)) {
                mx = d1;
            }
            if (d2 > mx && isprime(d2)) {
                mx = d2;
            }
            i++;
        }
        return mx;
    }
};