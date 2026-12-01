class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        // nums = [3,1,-2,-5,2,-4]
        vector<int>pos;
        vector<int>neg;
        int n = nums.size();
        for(int i = 0;i<n;i++){
            if(nums[i]>0)
                pos.push_back(nums[i]);
            else
                neg.push_back(nums[i]);
        } 
        vector<int>ans;
        for(int i = 0;i<n/2;i++){
            ans.push_back(pos[i]);
            ans.push_back(neg[i]);
        }
        return ans;
    }
};