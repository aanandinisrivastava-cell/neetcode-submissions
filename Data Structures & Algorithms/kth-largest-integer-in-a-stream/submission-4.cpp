class KthLargest {
private:

public:
    int k1;
    priority_queue<int,vector<int>,greater<int>> q;
    KthLargest(int k, vector<int>& nums) {
        k1=k;
        int p=min<int>(k,nums.size());
        for (int i=0;i<p;i++){
            q.push(nums[i]);
        }
        for (int i=k;i<nums.size();i++){
            if (nums[i]>=q.top()){
                q.pop();
                q.push(nums[i]);
            }
        }

    }
    
    int add(int val) {
        if (q.size()>=k1){
        if (val>=q.top()){
            q.pop();
            q.push(val);
        }}
        else{
            q.push(val);
        }
        return q.top();
        
    }
};
