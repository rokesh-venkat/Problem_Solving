class KthLargest {
private:
      priority_queue<int,vector<int>,greater<int>> pq;
      int K;
public:
    KthLargest(int k, vector<int>& nums) {
        K=k;
        for(int num:nums)
             add(num);
    }
    
    int add(int val) {
        pq.push(val);
        if(pq.size()>static_cast<size_t>(K)){
            pq.pop();
        }

        return pq.top();
    }
};

/**
 * Your KthLargest object will be instantiated and called as such:
 * KthLargest* obj = new KthLargest(k, nums);
 * int param_1 = obj->add(val);
 */