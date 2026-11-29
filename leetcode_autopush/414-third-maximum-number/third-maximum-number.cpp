class Solution {
public:
    int thirdMax(vector<int>& nums) {
        priority_queue<int> pq;
        unordered_set<int> s;
        for(int num:nums){
            if(s.insert(num).second)
                 pq.push(num);
        }
        if(pq.size()<3){
            return pq.top();
        }else{

            int k=3;

            while(k>1 && !pq.empty()){
                pq.pop(); 
                k--;
            }

            return pq.top();

        }

        return 0;
    }
};