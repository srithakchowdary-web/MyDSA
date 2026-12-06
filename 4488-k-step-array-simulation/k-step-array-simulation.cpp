class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
        vector<int> updated=nums;
        int i, n= nums.size();
        while(k > 0){
            updated = nums;
            for(i=0;i<n;++i){
                if(i==0){
                    if(nums[i ] <= nums[i+1]){
                        updated[i] -= 1;
                    }
                    continue;
                }
                if(i== n-1){
                    if(nums[i] > nums[i-1])  updated[i] += 1;
                    continue;
                }
                if(nums[i] > nums[i-1])  updated[i] += 1;
                if(nums[i] <= nums[i+1])  updated[i] -= 1;
            }
            nums = updated;
            --k;
        }
        return nums;
    }
};