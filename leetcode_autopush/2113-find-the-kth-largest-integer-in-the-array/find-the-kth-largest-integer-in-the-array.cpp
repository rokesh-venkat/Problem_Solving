class Solution {
public:

    struct compareStr{
        bool operator()(const string& a, const string& b) const {
            if(a.size()!=b.size()){
                return a.size()>b.size();
            }
            return a>b;
        }
    };
    string kthLargestNumber(vector<string>& nums, int k) {
        
        priority_queue<string,vector<string>,compareStr> minheap;

        for(string num:nums){
            minheap.push(num);
            if(minheap.size()>k)
                 minheap.pop();
        }
        return minheap.top();
    }
};