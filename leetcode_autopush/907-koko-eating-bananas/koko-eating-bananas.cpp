class Solution {
private:
     long long hoursneed(vector<int>& piles, int speed){
        long long tothrs=0;

        for(int p:piles){
            tothrs+= (p-1)/speed +1;
        }

        return tothrs;
        
     }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int low=1;
        int high= *max_element(piles.begin(),piles.end());
        int k=high;

        while(low<high+1){

            int mid= low+ (high-low)/2;

            if(hoursneed(piles,mid)>h){
                low=mid+1;
            }else{
                k=mid;
                high=mid-1;
            }
        }

        return k;
    }
};