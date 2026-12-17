class FindSumPairs {
    private:
         vector<int> num1;
         vector<int> num2;
         unordered_map<int,int> freq2;
public:
    FindSumPairs(vector<int>& nums1, vector<int>& nums2) {
        num1=nums1;
        num2=nums2;
        for(int n: nums2){
            freq2[n]++;
        }
    }
    
    void add(int index, int val) {
        freq2[num2[index]]--;
        num2[index]+=val;
        freq2[num2[index]]++;
    }
    
    int count(int tot) {
        int totalpair=0;
        for(int x:num1){
            int target= tot-x;
            auto it= freq2.find(target);
            if(it!= freq2.end()){
                totalpair+= it->second;
            }
        }
        return totalpair;
    }
};

/**
 * Your FindSumPairs object will be instantiated and called as such:
 * FindSumPairs* obj = new FindSumPairs(nums1, nums2);
 * obj->add(index,val);
 * int param_2 = obj->count(tot);
 */